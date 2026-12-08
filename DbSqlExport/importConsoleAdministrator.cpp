#include "importConsoleAdministrator.h"

importConsoleAdministrator::importConsoleAdministrator(QWidget *parent)
	: QMainWindow(parent)
{
	ui.setupUi(this);
	connect(ui.importButton, &QPushButton::clicked, this, &importConsoleAdministrator::generateSignalForImport);
	connect(ui.cancelButton, SIGNAL(clicked()), this, SLOT(close()));

	setTypeMeters();

	ui.progressBar->hide();
	barSharePtr = ui.progressBar;
	ui.textEdit->setReadOnly(true);
}


void importConsoleAdministrator::setTypeMeters()
{
	ui.listWidget->addItem(u8"M2M-1");
	ui.listWidget->addItem(u8"M2M-3");
	ui.listWidget->addItem(u8"МИР С-03");
	ui.listWidget->addItem(u8"МИР С-04");
	ui.listWidget->addItem(u8"МИР С-05");
	ui.listWidget->addItem(u8"МИР С-07");
	ui.listWidget->addItem(u8"ПСЧ-4ТМ.05");
	ui.listWidget->addItem(u8"ПСЧ-4ТМ.05М");
	ui.listWidget->addItem(u8"ПСЧ-4ТМ.05МК");
	ui.listWidget->addItem(u8"СЭТ-4ТМ.02");
	ui.listWidget->addItem(u8"СЭТ-4ТМ.02М");
	ui.listWidget->addItem(u8"СЭТ-4ТМ.03");
	ui.listWidget->addItem(u8"СЭТ-4ТМ.03М");
	ui.listWidget->addItem(u8"МАЯК-301АРТ");
	ui.listWidget->addItem(u8"ПСЧ-3АРТ.07(Д)");
	ui.listWidget->addItem(u8"ПСЧ-3АРТ.09");
}


void importConsoleAdministrator::generateSignalForImport()
{
	if (ui.listWidget->currentItem() == nullptr) return;
	ui.progressBar->setValue(0);
	ui.progressBar->show();
	ui.importButton->hide();
	bool tempBoolCSD = ui.comBox->isChecked();
	emit status(ui.listWidget->currentItem()->text(), tempBoolCSD);
	QTimer::singleShot(5000, [this]() {ui.importButton->show(); });
}


void importConsoleAdministrator::setCurRow()
{
	ui.listWidget->setCurrentRow(0);
}


QPointer<QProgressBar> importConsoleAdministrator::getPtrProgressBar()
{
	return barSharePtr;
}


void importConsoleAdministrator::printMessage(QString any)
{
	ui.textEdit->append(any + "\n");
}


void importConsoleAdministrator::clearTextEdit()
{
	ui.textEdit->clear();
}