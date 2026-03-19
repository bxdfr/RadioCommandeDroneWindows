#include "gestionnaireradiocommande.h"
#include "ui_gestionnaireradiocommande.h"
#include <QSettings>
#include <QJsonObject>
#include <QJsonDocument>

GestionnaireRadioCommande::GestionnaireRadioCommande(QWidget *parent)
    : QWidget(parent)
    ,ui(new Ui::GestionnaireRadioCommande)
    , cptMaj(0)
    ,calibrage(false)
{
    ui->setupUi(this);

    chargerConfiguration(ui->tableWidgetValeursLecture);
    connect(&radioCmd,&Radiocommande::donneesRecues,this,&GestionnaireRadioCommande::majTableIhm);
}

GestionnaireRadioCommande::~GestionnaireRadioCommande()
{
    delete ui;
}

void GestionnaireRadioCommande::chargerConfiguration(QTableWidget *table)
{
    QString nomFichierIni="calibration.ini";

    QSettings paramsRadio(nomFichierIni,QSettings::IniFormat);

    table->item(0,1)->setText(paramsRadio.value("gaz/mini").toString());
    table->item(0,2)->setText(paramsRadio.value("gaz/milieu").toString());
    table->item(0,3)->setText(paramsRadio.value("gaz/maxi").toString());
    gaz[0]=paramsRadio.value("gaz/mini").toInt();
    gaz[1]=paramsRadio.value("gaz/milieu").toInt();
    gaz[2]=paramsRadio.value("gaz/maxi").toInt();


    table->item(1,1)->setText(paramsRadio.value("lacet/mini").toString());
    table->item(1,2)->setText(paramsRadio.value("lacet/milieu").toString());
    table->item(1,3)->setText(paramsRadio.value("lacet/maxi").toString());
    lacet[0]=paramsRadio.value("lacet/mini").toInt();
    lacet[1]=paramsRadio.value("lacet/milieu").toInt();
    lacet[2]=paramsRadio.value("lacet/maxi").toInt();

    table->item(2,1)->setText(paramsRadio.value("tangage/mini").toString());
    table->item(2,2)->setText(paramsRadio.value("tangage/milieu").toString());
    table->item(2,3)->setText(paramsRadio.value("tangage/maxi").toString());
    tangage[0]=paramsRadio.value("tangage/mini").toInt();
    tangage[1]=paramsRadio.value("tangage/milieu").toInt();
    tangage[2]=paramsRadio.value("tangage/maxi").toInt();

    table->item(3,1)->setText(paramsRadio.value("roulis/mini").toString());
    table->item(3,2)->setText(paramsRadio.value("roulis/milieu").toString());
    table->item(3,3)->setText(paramsRadio.value("roulis/maxi").toString());
    roulis[0]=paramsRadio.value("roulis/mini").toInt();
    roulis[1]=paramsRadio.value("roulis/milieu").toInt();
    roulis[2]=paramsRadio.value("roulis/maxi").toInt();




}

float GestionnaireRadioCommande::normaliserValeur(int valeur, int min, int centre,int max)
{
    // Centrage et normalisation
    //int centre = (min + max) / 2;
    float normalized = (float)(valeur - centre) / (float)(max - centre);

    // Limitation
    if (normalized < -1.0f) normalized = -1.0f;
    if (normalized > 1.0f) normalized = 1.0f;

    return normalized;
}


void GestionnaireRadioCommande::on_pushButtonCalibrer_clicked()
{
    calibrage=!calibrage;
    if (calibrage)
    {
        int init[3] = {10000, 0, 0};

        memcpy(gaz, init, sizeof(init));
        memcpy(lacet, init, sizeof(init));
        memcpy(roulis, init, sizeof(init));
        memcpy(tangage, init, sizeof(init));

        ui->pushButtonCalibrer->setText("Fin calibrage");
        /*ui->tabDefault->setEnabled(false);
        ui->tabDefault->setVisible(false);*/
        ui->tabWidget->setTabEnabled(0,false);
        for (int ligne=0;ligne<4;ligne++)
        {
            for (int colonne=1;colonne<4;colonne++)
            {
                ui->tableWidgetValeurs->item(ligne,colonne)->setText("0");
                if (colonne==1)
                {
                    ui->tableWidgetValeurs->item(ligne,colonne)->setText("10000");
                }
            }
        }
    }
    else
    {
        /*
        ui->tabDefault->setEnabled(true);
        ui->tabDefault->setVisible(true);*/
        ui->tabWidget->setTabEnabled(0,true);
        ui->pushButtonCalibrer->setText("Calibrer");
    }

}


void GestionnaireRadioCommande::on_pushButtonSauvegarder_clicked()
{
    QString nomFichierIni="calibration.ini";

    QSettings paramsRadio(nomFichierIni,QSettings::IniFormat);
    paramsRadio.beginGroup("gaz");
    paramsRadio.setValue("mini",ui->tableWidgetValeurs->item(0,1)->text());
    paramsRadio.setValue("milieu",ui->tableWidgetValeurs->item(0,2)->text());
    paramsRadio.setValue("maxi",ui->tableWidgetValeurs->item(0,3)->text());
    paramsRadio.endGroup();
    paramsRadio.beginGroup("lacet");
    paramsRadio.setValue("mini",ui->tableWidgetValeurs->item(1,1)->text());
    paramsRadio.setValue("milieu",ui->tableWidgetValeurs->item(1,2)->text());
    paramsRadio.setValue("maxi",ui->tableWidgetValeurs->item(1,3)->text());
    paramsRadio.endGroup();
    paramsRadio.beginGroup("tangage");
    paramsRadio.setValue("mini",ui->tableWidgetValeurs->item(2,1)->text());
    paramsRadio.setValue("milieu",ui->tableWidgetValeurs->item(2,2)->text());
    paramsRadio.setValue("maxi",ui->tableWidgetValeurs->item(2,3)->text());
    paramsRadio.endGroup();
    paramsRadio.beginGroup("roulis");
    paramsRadio.setValue("mini",ui->tableWidgetValeurs->item(3,1)->text());
    paramsRadio.setValue("milieu",ui->tableWidgetValeurs->item(3,2)->text());
    paramsRadio.setValue("maxi",ui->tableWidgetValeurs->item(3,3)->text());
    paramsRadio.endGroup();

}


void GestionnaireRadioCommande::on_tabWidget_tabBarClicked(int index)
{
    if (index==0)
    {
        chargerConfiguration(ui->tableWidgetValeursLecture);
    }
    if (index==1)
    {
        chargerConfiguration(ui->tableWidgetValeurs);
    }
}

void GestionnaireRadioCommande::majTableIhm(int gaz, int roulis, int tangage, int lacet)
{
    QTableWidget *table;
    cptMaj++;
    if (cptMaj==10)
    {
        cptMaj=0;
        if (ui->tabWidget->currentIndex()==0)
        {
            table=ui->tableWidgetValeursLecture;
        }
        else
        {
            table=ui->tableWidgetValeurs;
        }
        table->item(0,0)->setText(QString::number(gaz));
        table->item(1,0)->setText(QString::number(lacet));
        table->item(2,0)->setText(QString::number(tangage));
        table->item(3,0)->setText(QString::number(roulis));
        if (calibrage)
        {
            if (gaz<this->gaz[0])
            {
                table->item(0,1)->setText(QString::number(gaz));
                this->gaz[0]=gaz;
            }
            if (gaz>this->gaz[2])
            {
                table->item(0,3)->setText(QString::number(gaz));
                this->gaz[2]=gaz;
            }
            this->gaz[1]=gaz;
            table->item(0,2)->setText(QString::number(gaz));

            if (roulis<this->roulis[0])
            {
                table->item(3,1)->setText(QString::number(roulis));
                this->roulis[0]=roulis;
            }
            if (roulis>this->roulis[2])
            {
                table->item(3,3)->setText(QString::number(roulis));
                this->roulis[2]=roulis;
            }
            this->roulis[1]=roulis;
            table->item(3,2)->setText(QString::number(roulis));

            if (tangage<this->tangage[0])
            {
                table->item(2,1)->setText(QString::number(tangage));
                this->tangage[0]=tangage;
            }
            if (tangage>this->tangage[2])
            {
                table->item(2,3)->setText(QString::number(tangage));
                this->tangage[2]=tangage;
            }
            this->tangage[1]=tangage;
            table->item(2,2)->setText(QString::number(tangage));

            if (lacet<this->lacet[0])
            {
                table->item(1,1)->setText(QString::number(lacet));
                this->lacet[0]=lacet;
            }
            if (lacet>this->lacet[2])
            {
                table->item(1,3)->setText(QString::number(lacet));
                this->lacet[2]=lacet;
            }
            this->lacet[1]=lacet;
            table->item(1,2)->setText(QString::number(lacet));
        }

    }
    // transmission au casque
   if (!calibrage)  // pas en mode calibrage
    {
        // normalisation
       // Création de l'objet JSON
       QJsonObject mouvements;
       mouvements["Gaz"] = QString::number(normaliserValeur(gaz,this->gaz[0],this->gaz[1],this->gaz[2]), 'f', 2).toDouble();
       mouvements["Lacet"] = QString::number(normaliserValeur(lacet,this->lacet[0],this->lacet[1],this->lacet[2]), 'f', 2).toDouble();
       mouvements["Tangage"] = QString::number(normaliserValeur(tangage,this->tangage[0],this->tangage[1],this->tangage[2]), 'f', 2).toDouble();
       mouvements["Roulis"] = QString::number(normaliserValeur(roulis,this->roulis[0],this->roulis[1],this->roulis[2]), 'f', 2).toDouble();

       QJsonObject json;
       json["Mouvements"]=mouvements;
       // Conversion en document JSON puis en bytes
       QJsonDocument doc(json);
       QByteArray data = doc.toJson(QJsonDocument::Compact);
       data.append('\n');
       gestionnaireCommunication.envoyerDonnees(data);

    }
}

