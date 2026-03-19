#include "serveurpasserelle.h"
#include <QJsonObject>
#include <QJsonDocument>
ServeurPasserelle::ServeurPasserelle():
    socketDialogueRadio(nullptr) ,
    socketDialogueCasque(nullptr)
{
    if (socketConnexionCasque.listen(QHostAddress::Any,7777))
    {
        qDebug()<<"serveur casque en ecoute sur 7777";
        connect(&socketConnexionCasque,
                &QTcpServer::newConnection,
                this,
                &ServeurPasserelle::onQTcpServer_newConnection_casque);
    }
    else
    {
        qDebug()<<"pb serveur "<<socketConnexionCasque.errorString();
    }
    if (socketConnexionRadio.listen(QHostAddress::Any,5555))
    {
        qDebug()<<"serveur radiocommande en ecoute sur 5555";
        connect(&socketConnexionRadio,
                &QTcpServer::newConnection,
                this,
                &ServeurPasserelle::onQTcpServer_newConnection_radio);
    }
    else
    {
        qDebug()<<"pb serveur "<<socketConnexionRadio.errorString();
    }
}







// Envoi des données au serveur via TCP/JSON
void ServeurPasserelle::envoyerDonnees(QByteArray jsonData)
{
    if (socketDialogueCasque!=nullptr){
        if (socketDialogueCasque->state() == QAbstractSocket::ConnectedState) {


            socketDialogueCasque->write(jsonData + "\n");
            socketDialogueCasque->flush();
        }
    }
    /*
    if (tcpSocket->state() == QAbstractSocket::ConnectedState) {


        // Création de l'objet JSON
        QJsonObject json;
        json["gaz"] = QString::number(gazValue, 'f', 2).toDouble();
        json["lacet"] = QString::number(lacetValue, 'f', 2).toDouble();
        json["tangage"] = QString::number(tangageValue, 'f', 2).toDouble();
        json["roulis"] = QString::number(roulisValue, 'f', 2).toDouble();

        // Conversion en document JSON puis en bytes
        QJsonDocument doc(json);
        QByteArray data = doc.toJson(QJsonDocument::Compact);
        data.append('\n');

        // Envoi via le socket TCP
        tcpSocket->write(data);
        tcpSocket->flush();
    }
*/
}

void ServeurPasserelle::onQTcpSocket_connected_casque()
{
    qDebug()<<"socket cliente connectee";
}

void ServeurPasserelle::onQTcpSocket_disconnected_casque()
{
    qDebug()<<"socket cliente deconnectee";
    socketDialogueCasque=nullptr;
}

void ServeurPasserelle::onQTcpSocket_errorOccurred_casque(QAbstractSocket::SocketError error)
{
    qDebug()<<"socket dialogue casque : "<<socketDialogueCasque->errorString();

}

void ServeurPasserelle::onQTcpSocket_readyRead_casque()
{
    qDebug()<<" on y passe (ready read) casque";
    // Lecture des données reçues du client TCP "casque"
    QByteArray data = socketDialogueCasque->readAll();
    qDebug()<<data;



}

void ServeurPasserelle::onQTcpServer_newConnection_casque()
{
    qDebug()<<"connexion d'un client sur port casque";
    socketDialogueCasque=socketConnexionCasque.nextPendingConnection();
    connect(socketDialogueCasque,
            &QTcpSocket::readyRead,
            this,
            &ServeurPasserelle::onQTcpSocket_readyRead_casque);
}
void ServeurPasserelle::onQTcpServer_newConnection_radio()
{
    qDebug()<<"connexion d'un client sur port radio";
    socketDialogueRadio=socketConnexionRadio.nextPendingConnection();
    connect(socketDialogueRadio,
            &QTcpSocket::readyRead,
            this,
            &ServeurPasserelle::onQTcpSocket_readyRead_radio);
}

void ServeurPasserelle::onQTcpSocket_connected_radio()
{
    qDebug()<<"socket client Radio connectee";
}

void ServeurPasserelle::onQTcpSocket_disconnected_radio()
{
    qDebug()<<"socket client radio deconnectee";
    socketDialogueRadio=nullptr;
}

void ServeurPasserelle::onQTcpSocket_errorOccurred_radio(QAbstractSocket::SocketError error)
{
    qDebug()<<"socket dialogue radio : "<<socketDialogueRadio->errorString();

}

void ServeurPasserelle::onQTcpSocket_readyRead_radio()
{
    qDebug()<<" on y passe (ready read) Radio ";
    // Lecture des données reçues du client TCP
    QByteArray data = socketDialogueRadio->readAll();
    qDebug()<<data;

    QJsonDocument jsonDoc=QJsonDocument::fromJson(data);
    QByteArray jsonData = jsonDoc.toJson(QJsonDocument::Compact);
    // envoyer les données au casque
    //  if (!jsonPresqueEgal(jsonData, ancienneCommande, 4.0)) {
    //     cpt++;
    //ui->textEditLog->append(QString::number(cpt));
    //   qDebug()<<"cpt : "<<cpt;
    if (socketDialogueCasque != nullptr) {
        socketDialogueCasque->write(jsonData + "\n");
        socketDialogueCasque->flush();
        qDebug() << "Données envoyées au client casque.";
        //       ancienneCommande = jsonData;
    }
    else{
        qDebug() << "casque non connecte";
    }
    // }
}
