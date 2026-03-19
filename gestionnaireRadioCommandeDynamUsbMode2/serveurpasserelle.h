#ifndef SERVEURPASSERELLE_H
#define SERVEURPASSERELLE_H

#include <QObject>
#include <QTcpSocket>
#include <QTcpServer>
#include <QTimer>

class ServeurPasserelle  : public QObject
{
    Q_OBJECT
public:
    ServeurPasserelle();
public slots:
    void envoyerDonnees(QByteArray jsonData);
private slots:
    void onQTcpSocket_connected_radio();
    void onQTcpSocket_disconnected_radio();
    void onQTcpSocket_errorOccurred_radio(QAbstractSocket::SocketError error);
    void onQTcpSocket_readyRead_radio();

    void onQTcpSocket_connected_casque();
    void onQTcpSocket_disconnected_casque();
    void onQTcpSocket_errorOccurred_casque(QAbstractSocket::SocketError error);
    void onQTcpSocket_readyRead_casque();

    void onQTcpServer_newConnection_radio();
    void onQTcpServer_newConnection_casque();
private:
    // Socket TCP pour la communication
    QTcpSocket *socketDialogueRadio;
    QTcpSocket *socketDialogueCasque;
    QTcpServer socketConnexionRadio;
    QTcpServer socketConnexionCasque;

};

#endif // SERVEURPASSERELLE_H
