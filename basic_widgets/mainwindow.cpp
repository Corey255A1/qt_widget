#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow) {
  ui->setupUi(this);
}

MainWindow::~MainWindow() { delete ui; }

void MainWindow::on_addStringButton_clicked() {
  QString currentText = ui->funText->text();
  if (currentText.isEmpty()) {
    return;
  }

  ui->listWidget->addItem(currentText);
}

void MainWindow::on_addItemButton_clicked() {

    QListWidgetItem* newItem = new QListWidgetItem("This is an item", ui->listWidget);
    ui->listWidget->addItem(newItem);

}
