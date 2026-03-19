#ifndef GESTIONNAIRERADIOCOMMANDE_H
#define GESTIONNAIRERADIOCOMMANDE_H

#include <QWidget>
#include <QTableWidget>
#include "radiocommande.h"
#include "serveurpasserelle.h"

QT_BEGIN_NAMESPACE
namespace Ui { class GestionnaireRadioCommande; }
QT_END_NAMESPACE

class GestionnaireRadioCommande : public QWidget
{
    Q_OBJECT

public:
    GestionnaireRadioCommande(QWidget *parent = nullptr);
    ~GestionnaireRadioCommande();
    void chargerConfiguration(QTableWidget *table);
    float normaliserValeur(int valeur, int min, int centre, int max);
private slots:
    void on_pushButtonCalibrer_clicked();

    void on_pushButtonSauvegarder_clicked();


    void on_tabWidget_tabBarClicked(int index);

    void majTableIhm(int gaz, int roulis, int tangage, int lacet);



private:
    Ui::GestionnaireRadioCommande *ui;
    int cptMaj;
    Radiocommande radioCmd;
    int gaz[3]={10000,0,0};
    int lacet[3]={10000,0,0};
    int roulis[3]={10000,0,0};
    int tangage[3]={10000,0,0};
    bool calibrage;

    ServeurPasserelle gestionnaireCommunication;

};
#endif // GESTIONNAIRERADIOCOMMANDE_H
