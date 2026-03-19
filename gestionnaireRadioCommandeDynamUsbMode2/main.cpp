#include "gestionnaireradiocommande.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    GestionnaireRadioCommande w;
    w.show();
    return a.exec();
}
