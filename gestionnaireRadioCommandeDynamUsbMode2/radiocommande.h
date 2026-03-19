#ifndef RADIOCOMMANDE_H
#define RADIOCOMMANDE_H

#include <QObject>
#include <QTimer>
#ifdef Q_OS_WIN
#include <windows.h>
#include <setupapi.h>
extern "C" {
    #include <hidsdi.h>
}
#endif
class Radiocommande : public QObject
{
    Q_OBJECT

public:
    explicit Radiocommande(QObject *parent = nullptr);
    ~Radiocommande();

private slots:
    void lireEvenement();


private:
    void rechercherPeripherique();
    void ouvrirPeripherique();
    void fermerPeripherique();



    QTimer *sendTimer;
    QTimer *pollTimer;



    // Valeurs des axes normalisées (-1.0 à 1.0)
    float tangageValue;
    float gazValue;
    float roulisValue;
    float lacetValue;
#ifdef Q_OS_WIN
    HANDLE hDevice;                    // Handle du périphérique HID
    PHIDP_PREPARSED_DATA preparsedData; // Données d'analyse HID
    HIDP_CAPS capabilities;             // Capacités du périphérique
    QString devicePath;                 // Chemin du périphérique trouvé
    bool deviceConnected;

    // Plages de valeurs brutes (à calibrer)
    int minRawValue;
    int maxRawValue;
#endif

signals:
    void donneesRecues(int gaz, int roulis, int tangage, int lacet);


};

#endif
