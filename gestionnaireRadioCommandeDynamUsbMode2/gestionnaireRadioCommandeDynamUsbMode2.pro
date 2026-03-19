
QT       += core gui network

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    main.cpp \
    gestionnaireradiocommande.cpp \
    radiocommande.cpp \
    serveurpasserelle.cpp

HEADERS += \
    gestionnaireradiocommande.h \
    radiocommande.h \
    serveurpasserelle.h

FORMS += \
    gestionnaireradiocommande.ui


win32 {
        DEFINES += UNICODE _UNICODE
        DEFINES += _WIN32_WINNT=0x0601
        LIBS += -lwinusb -lsetupapi -ladvapi32 -lhid
}

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES +=

DISTFILES += \
    calibration.ini
