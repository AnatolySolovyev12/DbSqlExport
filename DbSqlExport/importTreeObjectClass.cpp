#include "importTreeObjectClass.h"

importTreeObjectClass::importTreeObjectClass(QWidget* parent)
	: QMainWindow(parent)
{
	ui.setupUi(this);

	connect(ui.importButton, &QPushButton::clicked, this, &importTreeObjectClass::generateSignalForImport);
	connect(ui.cancelButton, SIGNAL(clicked()), this, SLOT(close()));
	connect(ui.refImport, &QPushButton::clicked, this, &importTreeObjectClass::generateSignalForImportReference);

	ui.progressBar->hide();
	//ui.checkBox->setChecked(true);
	ui.textEdit->setReadOnly(true);
}


QTreeWidget* importTreeObjectClass::returnWidget()
{
	return ui.treeWidget;
}


void importTreeObjectClass::setCountColls(int count)
{
	countColls = count;
}


int importTreeObjectClass::getCountColls()
{
	return countColls;
}


void importTreeObjectClass::generateSignalForImport()
{
	if (ui.treeWidget->currentItem() == nullptr) return;

	if (ui.treeWidget->currentItem()->text(2) == "144" || ui.treeWidget->currentItem()->text(2) == "143" || ui.treeWidget->currentItem()->text(2) == "141" || ui.treeWidget->currentItem()->text(2) == "2" || ui.treeWidget->currentItem()->text(2) == "147" || ui.treeWidget->currentItem()->text(2) == "151")
	{
		emit status(ui.treeWidget->currentItem()->text(1), ui.treeWidget->currentItem()->text(2), getCountColls());
		ui.importButton->hide();
		ui.refImport->hide();
		QTimer::singleShot(5000, [this]() {
			ui.importButton->show();
			ui.refImport->show();
			});
		setCountColls(0);
	}
	else
	{
		setCountColls(0);
		return;
	}
}


QPointer<QProgressBar> importTreeObjectClass::getPtrProgressBar()
{
	return ui.progressBar;
}


QPointer<QCheckBox> importTreeObjectClass::getPtrCheckBoxTariff()
{
	return ui.checkBox;
}


void importTreeObjectClass::printMessage(QString any)
{
	ui.textEdit->append(any + "\n");
}


void importTreeObjectClass::clearTextEdit()
{
	ui.textEdit->clear();
}


void importTreeObjectClass::generateSignalForImportReference()
{
	if (ui.treeWidget->currentItem() == nullptr) return;

	if (ui.treeWidget->currentItem()->text(2) == "144" || ui.treeWidget->currentItem()->text(2) == "143" || ui.treeWidget->currentItem()->text(2) == "141")
	{
		emit importReferenceSignal(ui.treeWidget->currentItem()->text(1), ui.treeWidget->currentItem()->text(2));
		ui.importButton->hide();
		ui.refImport->hide();
		QTimer::singleShot(5000, [this]() {
			ui.importButton->show(); 
			ui.refImport->show();
			});
	}
	else
		return;
}