#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_DbSqlExport.h"
#include <QXmlStreamWriter>
#include <QXmlStreamAttribute>
#include <QSqlDatabase>
#include "ParamSmtp.h"
#include <QTimer>
#include <QPair>
#include <Import80020Class.h>
#include "importTreeObjectClass.h"
#include <qmenu.h>
#include <objbase.h>
#include <importConsoleAdministrator.h>
#include <iostream>


class DbSqlExport : public QMainWindow
{
    Q_OBJECT

public:
    DbSqlExport(QWidget *parent = nullptr);

    void addOneNumber();
    void removeNumber();
    void clearAllNumbers();
    void addSomeNumbers();
    void connectDataBase();
    void queryDbResult(QString any);
    void generateXml(QStringList any);
    void checkSendAfterCreate(int myState);
    void generalXmlLoop(QString any, QString day, QString night, QString counterGuid, QString dateDay);
    void optionsSmtp();
    void checkDelAfterSend(int myState);
    
    void import80020();
    void importClassBirth80020();

    void importTreeObjectBirth(int countColls);
    void recursionSorting(QTreeWidgetItem* some);
    void startGenerateWithQCouncurent();

    void setDisableAllButton();
    void setEnableAllButton();
    QStringList createStringArray();
    void increeseGeneralProgressBar();
    void ClearAndHideGeneralProgressBar();

    QXmlStreamWriter xmlWriter;
    QSqlDatabase mw_db;

    ParamSmtp * myParamForSmtp;
    QString fileName;

private slots:
    void slotTimerAlarm();
    void timerUpdate();
    void MessegeAboutReconnectDb(QString);
    void processWriteInDb(QString any);
    void processWriteInDbTreeObject(QString any, QString idAny, int countColls);
    void processWriteReferenceInDb(QString any, QString idAny);
    void statusBarRefreshAfterSignal(QString any);
    void importConsoleAdministratorFunc();
    void importClassBirthConsoleAdministrator();
    void processWriteInConsoleAdministrator(QString any, bool boolCSD);
    QString genFourSign();
    QString RandomGenerateID();
    int getRandomNumber(int min, int max);

signals:
    void statusBarSignal(const QString& messege);
signals:
    void addValueInGeneralProgressBar();
signals:
    void buttonEnable();
signals:
    void refreshGenProgressBar();


private:
    Ui::DbSqlExportClass ui;
    
    bool boolSendAfterCreate = false;
    bool boolDelAfterSend = false;
    bool dbconnect = false;
    QString day;
    QString night;
    QString guid;
    QString dateDay;
    int countOfNumbers = 0;
    int countOfNumbersForImport = 0;

    QTimer* timer;

    QStatusBar * sBar;
    QLabel* dbLabel;
    QLabel* dbLabelOdbcOrIp;

    QList<QPair<QString, QString>>bufferForSerialIdOrGuid;

    QList<QPair<QString, QString>>bufferHouseStreet;

    QList<QPair<QString, QString>>bufferZoneObject;

    Import80020CLass* importClass = nullptr;

    QMenu* importMenu = nullptr;

    importTreeObjectClass* importTreeCLass = nullptr;

    bool importBool80020;

    importConsoleAdministrator* importConsoleObject = nullptr;
};
