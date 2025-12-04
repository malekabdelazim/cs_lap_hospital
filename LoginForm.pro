QT       += core gui \
    quick charts

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17



SOURCES += \
    adminclass.cpp \
    adminpage.cpp \
    appointmentmanager.cpp \
    appointmentpage.cpp \
    billingmanager.cpp \
    billingpage.cpp \
    doctorclass.cpp \
    doctorpage.cpp \
    hospitalsystem.cpp \
    main.cpp \
    loginform.cpp \
    patientmanager.cpp \
    patientrecords.cpp \
    receptionistclass.cpp \
    receptionistpage.cpp \
    userclass.cpp

HEADERS += \
    adminclass.h \
    adminpage.h \
    appointmentmanager.h \
    appointmentpage.h \
    billingmanager.h \
    billingpage.h \
    doctorclass.h \
    doctorpage.h \
    hospitalsystem.h \
    loginform.h \
    patientmanager.h \
    patientrecords.h \
    receptionistclass.h \
    receptionistpage.h \
    userclass.h

FORMS += \
    adminpage.ui \
    appointmentpage.ui \
    billingpage.ui \
    doctorpage.ui \
    loginform.ui \
    patientrecords.ui \
    receptionistpage.ui

qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

DISTFILES += data/users.txt
