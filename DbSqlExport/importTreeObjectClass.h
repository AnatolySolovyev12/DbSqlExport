#pragma once

#include <QMainWindow>
#include "ui_importTreeObjectClass.h"
#include <QTimer>
#include <QPointer>

class importTreeObjectClass : public QMainWindow
{
	Q_OBJECT

public:
	importTreeObjectClass(QWidget *parent = nullptr);

	QTreeWidget* returnWidget();
	void generateSignalForImport();
	QPointer<QProgressBar> getPtrProgressBar();
	QPointer<QCheckBox> getPtrCheckBoxTariff();
	void printMessage(QString any);
	void clearTextEdit();
	void generateSignalForImportReference();
	void setCountColls(int count);
	int getCountColls();

signals:
	void status(const QString&, const QString&, int);
signals:
	void importReferenceSignal(const QString&, const QString&);

private:
	Ui::importTreeObjectClassClass ui;
	int countColls = 0;
};

