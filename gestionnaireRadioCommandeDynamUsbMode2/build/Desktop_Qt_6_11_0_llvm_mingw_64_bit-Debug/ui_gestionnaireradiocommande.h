/********************************************************************************
** Form generated from reading UI file 'gestionnaireradiocommande.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GESTIONNAIRERADIOCOMMANDE_H
#define UI_GESTIONNAIRERADIOCOMMANDE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GestionnaireRadioCommande
{
public:
    QVBoxLayout *verticalLayout_3;
    QTabWidget *tabWidget;
    QWidget *tabDefault;
    QVBoxLayout *verticalLayout_2;
    QTableWidget *tableWidgetValeursLecture;
    QWidget *tabConfig;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButtonCalibrer;
    QPushButton *pushButtonSauvegarder;
    QTableWidget *tableWidgetValeurs;
    QPushButton *pushButtonQuitter;

    void setupUi(QWidget *GestionnaireRadioCommande)
    {
        if (GestionnaireRadioCommande->objectName().isEmpty())
            GestionnaireRadioCommande->setObjectName("GestionnaireRadioCommande");
        GestionnaireRadioCommande->resize(566, 322);
        verticalLayout_3 = new QVBoxLayout(GestionnaireRadioCommande);
        verticalLayout_3->setObjectName("verticalLayout_3");
        tabWidget = new QTabWidget(GestionnaireRadioCommande);
        tabWidget->setObjectName("tabWidget");
        tabDefault = new QWidget();
        tabDefault->setObjectName("tabDefault");
        verticalLayout_2 = new QVBoxLayout(tabDefault);
        verticalLayout_2->setObjectName("verticalLayout_2");
        tableWidgetValeursLecture = new QTableWidget(tabDefault);
        if (tableWidgetValeursLecture->columnCount() < 4)
            tableWidgetValeursLecture->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidgetValeursLecture->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidgetValeursLecture->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidgetValeursLecture->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidgetValeursLecture->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        if (tableWidgetValeursLecture->rowCount() < 4)
            tableWidgetValeursLecture->setRowCount(4);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableWidgetValeursLecture->setVerticalHeaderItem(0, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableWidgetValeursLecture->setVerticalHeaderItem(1, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableWidgetValeursLecture->setVerticalHeaderItem(2, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        tableWidgetValeursLecture->setVerticalHeaderItem(3, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        __qtablewidgetitem8->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(0, 0, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        __qtablewidgetitem9->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(0, 1, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        __qtablewidgetitem10->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(0, 2, __qtablewidgetitem10);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        __qtablewidgetitem11->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(0, 3, __qtablewidgetitem11);
        QTableWidgetItem *__qtablewidgetitem12 = new QTableWidgetItem();
        __qtablewidgetitem12->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(1, 0, __qtablewidgetitem12);
        QTableWidgetItem *__qtablewidgetitem13 = new QTableWidgetItem();
        __qtablewidgetitem13->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(1, 1, __qtablewidgetitem13);
        QTableWidgetItem *__qtablewidgetitem14 = new QTableWidgetItem();
        __qtablewidgetitem14->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(1, 2, __qtablewidgetitem14);
        QTableWidgetItem *__qtablewidgetitem15 = new QTableWidgetItem();
        __qtablewidgetitem15->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(1, 3, __qtablewidgetitem15);
        QTableWidgetItem *__qtablewidgetitem16 = new QTableWidgetItem();
        __qtablewidgetitem16->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(2, 0, __qtablewidgetitem16);
        QTableWidgetItem *__qtablewidgetitem17 = new QTableWidgetItem();
        __qtablewidgetitem17->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(2, 1, __qtablewidgetitem17);
        QTableWidgetItem *__qtablewidgetitem18 = new QTableWidgetItem();
        __qtablewidgetitem18->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(2, 2, __qtablewidgetitem18);
        QTableWidgetItem *__qtablewidgetitem19 = new QTableWidgetItem();
        __qtablewidgetitem19->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(2, 3, __qtablewidgetitem19);
        QTableWidgetItem *__qtablewidgetitem20 = new QTableWidgetItem();
        __qtablewidgetitem20->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(3, 0, __qtablewidgetitem20);
        QTableWidgetItem *__qtablewidgetitem21 = new QTableWidgetItem();
        __qtablewidgetitem21->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(3, 1, __qtablewidgetitem21);
        QTableWidgetItem *__qtablewidgetitem22 = new QTableWidgetItem();
        __qtablewidgetitem22->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(3, 2, __qtablewidgetitem22);
        QTableWidgetItem *__qtablewidgetitem23 = new QTableWidgetItem();
        __qtablewidgetitem23->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeursLecture->setItem(3, 3, __qtablewidgetitem23);
        tableWidgetValeursLecture->setObjectName("tableWidgetValeursLecture");

        verticalLayout_2->addWidget(tableWidgetValeursLecture);

        tabWidget->addTab(tabDefault, QString());
        tabConfig = new QWidget();
        tabConfig->setObjectName("tabConfig");
        verticalLayout = new QVBoxLayout(tabConfig);
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        pushButtonCalibrer = new QPushButton(tabConfig);
        pushButtonCalibrer->setObjectName("pushButtonCalibrer");

        horizontalLayout->addWidget(pushButtonCalibrer);

        pushButtonSauvegarder = new QPushButton(tabConfig);
        pushButtonSauvegarder->setObjectName("pushButtonSauvegarder");

        horizontalLayout->addWidget(pushButtonSauvegarder);


        verticalLayout->addLayout(horizontalLayout);

        tableWidgetValeurs = new QTableWidget(tabConfig);
        if (tableWidgetValeurs->columnCount() < 4)
            tableWidgetValeurs->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem24 = new QTableWidgetItem();
        tableWidgetValeurs->setHorizontalHeaderItem(0, __qtablewidgetitem24);
        QTableWidgetItem *__qtablewidgetitem25 = new QTableWidgetItem();
        tableWidgetValeurs->setHorizontalHeaderItem(1, __qtablewidgetitem25);
        QTableWidgetItem *__qtablewidgetitem26 = new QTableWidgetItem();
        tableWidgetValeurs->setHorizontalHeaderItem(2, __qtablewidgetitem26);
        QTableWidgetItem *__qtablewidgetitem27 = new QTableWidgetItem();
        tableWidgetValeurs->setHorizontalHeaderItem(3, __qtablewidgetitem27);
        if (tableWidgetValeurs->rowCount() < 4)
            tableWidgetValeurs->setRowCount(4);
        QTableWidgetItem *__qtablewidgetitem28 = new QTableWidgetItem();
        tableWidgetValeurs->setVerticalHeaderItem(0, __qtablewidgetitem28);
        QTableWidgetItem *__qtablewidgetitem29 = new QTableWidgetItem();
        tableWidgetValeurs->setVerticalHeaderItem(1, __qtablewidgetitem29);
        QTableWidgetItem *__qtablewidgetitem30 = new QTableWidgetItem();
        tableWidgetValeurs->setVerticalHeaderItem(2, __qtablewidgetitem30);
        QTableWidgetItem *__qtablewidgetitem31 = new QTableWidgetItem();
        tableWidgetValeurs->setVerticalHeaderItem(3, __qtablewidgetitem31);
        QTableWidgetItem *__qtablewidgetitem32 = new QTableWidgetItem();
        __qtablewidgetitem32->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(0, 0, __qtablewidgetitem32);
        QTableWidgetItem *__qtablewidgetitem33 = new QTableWidgetItem();
        __qtablewidgetitem33->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(0, 1, __qtablewidgetitem33);
        QTableWidgetItem *__qtablewidgetitem34 = new QTableWidgetItem();
        __qtablewidgetitem34->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(0, 2, __qtablewidgetitem34);
        QTableWidgetItem *__qtablewidgetitem35 = new QTableWidgetItem();
        __qtablewidgetitem35->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(0, 3, __qtablewidgetitem35);
        QTableWidgetItem *__qtablewidgetitem36 = new QTableWidgetItem();
        __qtablewidgetitem36->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(1, 0, __qtablewidgetitem36);
        QTableWidgetItem *__qtablewidgetitem37 = new QTableWidgetItem();
        __qtablewidgetitem37->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(1, 1, __qtablewidgetitem37);
        QTableWidgetItem *__qtablewidgetitem38 = new QTableWidgetItem();
        __qtablewidgetitem38->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(1, 2, __qtablewidgetitem38);
        QTableWidgetItem *__qtablewidgetitem39 = new QTableWidgetItem();
        __qtablewidgetitem39->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(1, 3, __qtablewidgetitem39);
        QTableWidgetItem *__qtablewidgetitem40 = new QTableWidgetItem();
        __qtablewidgetitem40->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(2, 0, __qtablewidgetitem40);
        QTableWidgetItem *__qtablewidgetitem41 = new QTableWidgetItem();
        __qtablewidgetitem41->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(2, 1, __qtablewidgetitem41);
        QTableWidgetItem *__qtablewidgetitem42 = new QTableWidgetItem();
        __qtablewidgetitem42->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(2, 2, __qtablewidgetitem42);
        QTableWidgetItem *__qtablewidgetitem43 = new QTableWidgetItem();
        __qtablewidgetitem43->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(2, 3, __qtablewidgetitem43);
        QTableWidgetItem *__qtablewidgetitem44 = new QTableWidgetItem();
        __qtablewidgetitem44->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(3, 0, __qtablewidgetitem44);
        QTableWidgetItem *__qtablewidgetitem45 = new QTableWidgetItem();
        __qtablewidgetitem45->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(3, 1, __qtablewidgetitem45);
        QTableWidgetItem *__qtablewidgetitem46 = new QTableWidgetItem();
        __qtablewidgetitem46->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(3, 2, __qtablewidgetitem46);
        QTableWidgetItem *__qtablewidgetitem47 = new QTableWidgetItem();
        __qtablewidgetitem47->setTextAlignment(Qt::AlignCenter);
        tableWidgetValeurs->setItem(3, 3, __qtablewidgetitem47);
        tableWidgetValeurs->setObjectName("tableWidgetValeurs");

        verticalLayout->addWidget(tableWidgetValeurs);

        tabWidget->addTab(tabConfig, QString());

        verticalLayout_3->addWidget(tabWidget);

        pushButtonQuitter = new QPushButton(GestionnaireRadioCommande);
        pushButtonQuitter->setObjectName("pushButtonQuitter");

        verticalLayout_3->addWidget(pushButtonQuitter);


        retranslateUi(GestionnaireRadioCommande);
        QObject::connect(pushButtonQuitter, &QPushButton::clicked, GestionnaireRadioCommande, qOverload<>(&QWidget::close));

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(GestionnaireRadioCommande);
    } // setupUi

    void retranslateUi(QWidget *GestionnaireRadioCommande)
    {
        GestionnaireRadioCommande->setWindowTitle(QCoreApplication::translate("GestionnaireRadioCommande", "GestionnaireRadioCommande", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidgetValeursLecture->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Actuel", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidgetValeursLecture->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Min", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidgetValeursLecture->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Milieu", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidgetValeursLecture->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Max", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidgetValeursLecture->verticalHeaderItem(0);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Gaz", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableWidgetValeursLecture->verticalHeaderItem(1);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Lacet", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableWidgetValeursLecture->verticalHeaderItem(2);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Tangage", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = tableWidgetValeursLecture->verticalHeaderItem(3);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Roulis", nullptr));

        const bool __sortingEnabled = tableWidgetValeursLecture->isSortingEnabled();
        tableWidgetValeursLecture->setSortingEnabled(false);
        QTableWidgetItem *___qtablewidgetitem8 = tableWidgetValeursLecture->item(0, 0);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = tableWidgetValeursLecture->item(0, 1);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = tableWidgetValeursLecture->item(0, 2);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = tableWidgetValeursLecture->item(0, 3);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem12 = tableWidgetValeursLecture->item(1, 0);
        ___qtablewidgetitem12->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem13 = tableWidgetValeursLecture->item(1, 1);
        ___qtablewidgetitem13->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem14 = tableWidgetValeursLecture->item(1, 2);
        ___qtablewidgetitem14->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem15 = tableWidgetValeursLecture->item(1, 3);
        ___qtablewidgetitem15->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem16 = tableWidgetValeursLecture->item(2, 0);
        ___qtablewidgetitem16->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem17 = tableWidgetValeursLecture->item(2, 1);
        ___qtablewidgetitem17->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem18 = tableWidgetValeursLecture->item(2, 2);
        ___qtablewidgetitem18->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem19 = tableWidgetValeursLecture->item(2, 3);
        ___qtablewidgetitem19->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem20 = tableWidgetValeursLecture->item(3, 0);
        ___qtablewidgetitem20->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem21 = tableWidgetValeursLecture->item(3, 1);
        ___qtablewidgetitem21->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem22 = tableWidgetValeursLecture->item(3, 2);
        ___qtablewidgetitem22->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem23 = tableWidgetValeursLecture->item(3, 3);
        ___qtablewidgetitem23->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        tableWidgetValeursLecture->setSortingEnabled(__sortingEnabled);

        tabWidget->setTabText(tabWidget->indexOf(tabDefault), QCoreApplication::translate("GestionnaireRadioCommande", "Configuration Actuelle", nullptr));
        pushButtonCalibrer->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Calibrer", nullptr));
        pushButtonSauvegarder->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Sauvegarder la Configuration", nullptr));
        QTableWidgetItem *___qtablewidgetitem24 = tableWidgetValeurs->horizontalHeaderItem(0);
        ___qtablewidgetitem24->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Actuel", nullptr));
        QTableWidgetItem *___qtablewidgetitem25 = tableWidgetValeurs->horizontalHeaderItem(1);
        ___qtablewidgetitem25->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Min", nullptr));
        QTableWidgetItem *___qtablewidgetitem26 = tableWidgetValeurs->horizontalHeaderItem(2);
        ___qtablewidgetitem26->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Milieu", nullptr));
        QTableWidgetItem *___qtablewidgetitem27 = tableWidgetValeurs->horizontalHeaderItem(3);
        ___qtablewidgetitem27->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Max", nullptr));
        QTableWidgetItem *___qtablewidgetitem28 = tableWidgetValeurs->verticalHeaderItem(0);
        ___qtablewidgetitem28->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Gaz", nullptr));
        QTableWidgetItem *___qtablewidgetitem29 = tableWidgetValeurs->verticalHeaderItem(1);
        ___qtablewidgetitem29->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Lacet", nullptr));
        QTableWidgetItem *___qtablewidgetitem30 = tableWidgetValeurs->verticalHeaderItem(2);
        ___qtablewidgetitem30->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Tangage", nullptr));
        QTableWidgetItem *___qtablewidgetitem31 = tableWidgetValeurs->verticalHeaderItem(3);
        ___qtablewidgetitem31->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Roulis", nullptr));

        const bool __sortingEnabled1 = tableWidgetValeurs->isSortingEnabled();
        tableWidgetValeurs->setSortingEnabled(false);
        QTableWidgetItem *___qtablewidgetitem32 = tableWidgetValeurs->item(0, 0);
        ___qtablewidgetitem32->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem33 = tableWidgetValeurs->item(0, 1);
        ___qtablewidgetitem33->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem34 = tableWidgetValeurs->item(0, 2);
        ___qtablewidgetitem34->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem35 = tableWidgetValeurs->item(0, 3);
        ___qtablewidgetitem35->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem36 = tableWidgetValeurs->item(1, 0);
        ___qtablewidgetitem36->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem37 = tableWidgetValeurs->item(1, 1);
        ___qtablewidgetitem37->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem38 = tableWidgetValeurs->item(1, 2);
        ___qtablewidgetitem38->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem39 = tableWidgetValeurs->item(1, 3);
        ___qtablewidgetitem39->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem40 = tableWidgetValeurs->item(2, 0);
        ___qtablewidgetitem40->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem41 = tableWidgetValeurs->item(2, 1);
        ___qtablewidgetitem41->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem42 = tableWidgetValeurs->item(2, 2);
        ___qtablewidgetitem42->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem43 = tableWidgetValeurs->item(2, 3);
        ___qtablewidgetitem43->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem44 = tableWidgetValeurs->item(3, 0);
        ___qtablewidgetitem44->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem45 = tableWidgetValeurs->item(3, 1);
        ___qtablewidgetitem45->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem46 = tableWidgetValeurs->item(3, 2);
        ___qtablewidgetitem46->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        QTableWidgetItem *___qtablewidgetitem47 = tableWidgetValeurs->item(3, 3);
        ___qtablewidgetitem47->setText(QCoreApplication::translate("GestionnaireRadioCommande", "0", nullptr));
        tableWidgetValeurs->setSortingEnabled(__sortingEnabled1);

        tabWidget->setTabText(tabWidget->indexOf(tabConfig), QCoreApplication::translate("GestionnaireRadioCommande", "Modifier la configuration", nullptr));
        pushButtonQuitter->setText(QCoreApplication::translate("GestionnaireRadioCommande", "Quitter", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GestionnaireRadioCommande: public Ui_GestionnaireRadioCommande {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GESTIONNAIRERADIOCOMMANDE_H
