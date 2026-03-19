#include "radiocommande.h"
#include <QDebug>
#include <QJsonObject>
#include <QJsonDocument>




// Constructeur
Radiocommande::Radiocommande(QObject *parent)
    : QObject(parent),
    sendTimer(new QTimer(this)),
    pollTimer(new QTimer(this)),    
    tangageValue(0.0f),
    gazValue(0.0f),
    roulisValue(0.0f),
    lacetValue(0.0f)
#ifdef Q_OS_WIN
    , hDevice(INVALID_HANDLE_VALUE),
    preparsedData(nullptr),
    deviceConnected(false),
    minRawValue(1000),    // Valeurs typiques PPM
    maxRawValue(2000)
#endif
{
    // Configuration des signaux pour le socket TCP
    // connect(tcpSocket, &QTcpSocket::connected, this, &Radiocommande::onConnected);
    // connect(tcpSocket, &QTcpSocket::disconnected, this, &Radiocommande::onDisconnected);
    // connect(tcpSocket, &QTcpSocket::errorOccurred, this, &Radiocommande::onSocketError);

    // Timer pour l'envoi périodique des données (200 ms)
   // connect(sendTimer, &QTimer::timeout, this, &Radiocommande::envoyerDonnees);

#ifdef Q_OS_WIN
    // Recherche et ouverture du périphérique HID
    rechercherPeripherique();

    // Timer pour lire périodiquement le périphérique
    connect(pollTimer, &QTimer::timeout, this, &Radiocommande::lireEvenement);
    pollTimer->start(20);
#endif

    // Connexion au serveur
    //connecterServeur();

    // Démarrage de l'envoi périodique
    //sendTimer->start(200);
}

// Destructeur
Radiocommande::~Radiocommande()
{
    // if (tcpSocket->state() == QAbstractSocket::ConnectedState) {
    //     tcpSocket->disconnectFromHost();
    //     tcpSocket->waitForDisconnected(1000);
    // }

#ifdef Q_OS_WIN
    fermerPeripherique();
#endif
}

#ifdef Q_OS_WIN
// Recherche du périphérique HID PPM
void Radiocommande::rechercherPeripherique()
{
   // qDebug() << "=== Recherche du périphérique PPM ===";

    GUID hidGuid;
    HidD_GetHidGuid(&hidGuid);


    HDEVINFO deviceInfoSet = SetupDiGetClassDevs(&hidGuid, NULL, NULL,
                                                 DIGCF_PRESENT | DIGCF_DEVICEINTERFACE);

    if (deviceInfoSet == INVALID_HANDLE_VALUE) {
        qDebug() << "Erreur: Impossible d'obtenir la liste des périphériques HID";

    }
    else
    {

        SP_DEVICE_INTERFACE_DATA deviceInterfaceData;
        deviceInterfaceData.cbSize = sizeof(SP_DEVICE_INTERFACE_DATA);

        int deviceIndex = 0;

        // Énumération de tous les périphériques HID
        while (SetupDiEnumDeviceInterfaces(deviceInfoSet, NULL, &hidGuid,
                                           deviceIndex, &deviceInterfaceData))
        {
            DWORD requiredSize = 0;
            SetupDiGetDeviceInterfaceDetail(deviceInfoSet, &deviceInterfaceData,
                                            NULL, 0, &requiredSize, NULL);

            PSP_DEVICE_INTERFACE_DETAIL_DATA deviceInterfaceDetailData =
                (PSP_DEVICE_INTERFACE_DETAIL_DATA)malloc(requiredSize);
            deviceInterfaceDetailData->cbSize = sizeof(SP_DEVICE_INTERFACE_DETAIL_DATA);

            if (SetupDiGetDeviceInterfaceDetail(deviceInfoSet, &deviceInterfaceData,
                                                deviceInterfaceDetailData, requiredSize,
                                                &requiredSize, NULL))
            {
                QString path = QString::fromWCharArray(deviceInterfaceDetailData->DevicePath);

                // Tentative d'ouverture du périphérique
                HANDLE tempHandle = CreateFile(deviceInterfaceDetailData->DevicePath,
                                               GENERIC_READ | GENERIC_WRITE,
                                               FILE_SHARE_READ | FILE_SHARE_WRITE,
                                               NULL, OPEN_EXISTING, 0, NULL);

                if (tempHandle != INVALID_HANDLE_VALUE) {
                    HIDD_ATTRIBUTES attributes;
                    attributes.Size = sizeof(HIDD_ATTRIBUTES);

                    if (HidD_GetAttributes(tempHandle, &attributes)) {
                        wchar_t productString[256] = {0};
                        wchar_t manufacturerString[256] = {0};

                        HidD_GetProductString(tempHandle, productString, sizeof(productString));
                        HidD_GetManufacturerString(tempHandle, manufacturerString, sizeof(manufacturerString));

                        QString product = QString::fromWCharArray(productString);
                        QString manufacturer = QString::fromWCharArray(manufacturerString);

                        // qDebug() << "Périphérique" << deviceIndex << ":";
                        // qDebug() << "  VID:" << QString::number(attributes.VendorID, 16).toUpper();
                        // qDebug() << "  PID:" << QString::number(attributes.ProductID, 16).toUpper();
                        // qDebug() << "  Fabricant:" << manufacturer;
                        // qDebug() << "  Produit:" << product;
                        // qDebug() << "  Chemin:" << path;

                        // Recherche d'un périphérique avec "PPM" dans le nom ou contrôleur générique
                        if (product.contains("PPM", Qt::CaseInsensitive) ||
                            product.contains("RC", Qt::CaseInsensitive) ||
                            product.contains("Flight", Qt::CaseInsensitive) ||
                            product.isEmpty())  // Souvent les PPM n'ont pas de nom
                        {
                            qDebug() << "  >>> PÉRIPHÉRIQUE POTENTIEL TROUVÉ <<<";
                            devicePath = path;
                            CloseHandle(tempHandle);
                            ouvrirPeripherique();
                            free(deviceInterfaceDetailData);
                            SetupDiDestroyDeviceInfoList(deviceInfoSet);
                            return;
                        }
                    }
                    CloseHandle(tempHandle);
                }
            }

            free(deviceInterfaceDetailData);
            deviceIndex++;
        }

        SetupDiDestroyDeviceInfoList(deviceInfoSet);
        // qDebug() << "Aucun périphérique PPM trouvé automatiquement.";
        // qDebug() << "Si votre périphérique est listé ci-dessus, notez son VID/PID.";
    }
}

// Ouverture du périphérique
void Radiocommande::ouvrirPeripherique()
{
    if (devicePath.isEmpty()) {
        qDebug() << "Erreur: Aucun chemin de périphérique défini";
        return;
    }

    hDevice = CreateFile(devicePath.toStdWString().c_str(),
                         GENERIC_READ | GENERIC_WRITE,
                         FILE_SHARE_READ | FILE_SHARE_WRITE,
                         NULL, OPEN_EXISTING, 0, NULL);

    if (hDevice == INVALID_HANDLE_VALUE) {
        qDebug() << "Erreur: Impossible d'ouvrir le périphérique";
        return;
    }

    // Récupération des capacités du périphérique
    if (!HidD_GetPreparsedData(hDevice, &preparsedData)) {
        qDebug() << "Erreur: Impossible de récupérer les données du périphérique";
        CloseHandle(hDevice);
        hDevice = INVALID_HANDLE_VALUE;
        return;
    }

    if (HidP_GetCaps(preparsedData, &capabilities) != HIDP_STATUS_SUCCESS) {
        qDebug() << "Erreur: Impossible de récupérer les capacités";
        HidD_FreePreparsedData(preparsedData);
        CloseHandle(hDevice);
        hDevice = INVALID_HANDLE_VALUE;
        return;
    }

    qDebug() << "✓ Périphérique ouvert avec succès";
    qDebug() << "  Taille du rapport d'entrée:" << capabilities.InputReportByteLength;
    qDebug() << "  Nombre de boutons:" << capabilities.NumberInputButtonCaps;
    qDebug() << "  Nombre de valeurs:" << capabilities.NumberInputValueCaps;

    deviceConnected = true;
}

// Fermeture du périphérique
void Radiocommande::fermerPeripherique()
{
    if (preparsedData) {
        HidD_FreePreparsedData(preparsedData);
        preparsedData = nullptr;
    }

    if (hDevice != INVALID_HANDLE_VALUE) {
        CloseHandle(hDevice);
        hDevice = INVALID_HANDLE_VALUE;
    }

    deviceConnected = false;
}

#endif

// Normalisation des valeurs (conversion PPM brut vers -1.0 à 1.0)
/*
int Radiocommande::normaliserValeur(int valeur, int min, int max)
{
    // Centrage et normalisation
    int centre = (min + max) / 2;
    float normalized = (float)(valeur - centre) / (float)(max - centre);

    // Limitation
    if (normalized < -1.0f) normalized = -1.0f;
    if (normalized > 1.0f) normalized = 1.0f;

    return normalized;
}
*/
// Lecture des événements du Radiocommande
void Radiocommande::lireEvenement()
{
#ifdef Q_OS_WIN
    if (!deviceConnected || hDevice == INVALID_HANDLE_VALUE) {
        static int compteurReconnexion = 0;
        if (++compteurReconnexion % 100 == 0) {  // Toutes les 2 secondes
            rechercherPeripherique();
        }

    }else
    {

        // Buffer pour recevoir les données
        BYTE inputReport[256] = {0};
        DWORD bytesRead = 0;

        // Lecture du rapport HID
        if (ReadFile(hDevice, inputReport, capabilities.InputReportByteLength,
                     &bytesRead, NULL))
        {
            if (bytesRead > 0) {
                // Analyse du rapport pour extraire les valeurs
                HIDP_VALUE_CAPS valueCaps[20];
                USHORT valueCapsLength = 20;

                if (HidP_GetValueCaps(HidP_Input, valueCaps, &valueCapsLength,
                                      preparsedData) == HIDP_STATUS_SUCCESS)
                {
                    static int compteur = 0;
                    bool afficherDebug = (++compteur % 50 == 0);

                    if (afficherDebug) {
                        qDebug() << "=== Valeurs lues ===";
                    }

                    // Lecture de toutes les valeurs disponibles
                    for (USHORT i = 0; i < valueCapsLength && i < 8; i++) {
                        ULONG value = 0;

                        if (HidP_GetUsageValue(HidP_Input, valueCaps[i].UsagePage,
                                               0, valueCaps[i].Range.UsageMin,
                                               &value, preparsedData,
                                               (PCHAR)inputReport, bytesRead) == HIDP_STATUS_SUCCESS)
                        {
                            if (afficherDebug) {
                                qDebug() << "  Canal" << i << ":" << value;
                            }

                            // Mapping des canaux (à ajuster selon votre radiocommande)
                            // Canal 5 = Gaz, 3 = Roulis, 2 = Tangage, 4 = Lacet
                            //float normalized = normaliserValeur(value, minRawValue, maxRawValue);

                            switch(i) {
                            // case 2: gazValue = normalized; break;
                            // case 3: roulisValue = normalized; break;
                            // case 4: tangageValue = normalized; break;
                            // case 5: lacetValue = normalized; break;
                            case 2: tangageValue = value; break;
                            case 3: roulisValue = value; break;
                            case 4: lacetValue = value; break;
                            case 5: gazValue = value; break;
                            }
                        }
                    }
                    emit donneesRecues(gazValue,roulisValue,tangageValue,lacetValue);
                }
            }
        }
        else {
            // Erreur de lecture, périphérique peut-être déconnecté
            qDebug() << "Erreur de lecture, périphérique déconnecté?";
            fermerPeripherique();
        }
    }
#endif
}

// Connexion au serveur TCP


