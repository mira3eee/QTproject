QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    authwindow.cpp \
    main.cpp \
    mainwindow.cpp \
    shtraf.cpp \
    store.cpp \
    warning.cpp

HEADERS += \
    authwindow.h \
    global.h \
    mainwindow.h \
    shtraf.h \
    store.h \
    warning.h

FORMS += \
    authwindow.ui \
    mainwindow.ui \
    shtraf.ui \
    store.ui \
    warning.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    resources.qrc
