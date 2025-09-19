#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QPixmap>
#include <QFileDialog>
#include <QImage>
#include <QColor>
#include <QPainter>

QImage originalImage;  // store the original loaded image

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // Load default image
    originalImage.load(":/images/image1.jpeg");
    ui->label->setPixmap(QPixmap::fromImage(originalImage));
    ui->label->setScaledContents(true);

    // Set slider range
    ui->horizontalSlider->setMinimum(-100);
    ui->horizontalSlider->setMaximum(100);
    ui->horizontalSlider->setValue(0);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_file_dialog_clicked()
{
    QString filename = QFileDialog::getOpenFileName(
        this,
        "Choose Image",
        QString(),
        "Images (*.png *.jpg *.jpeg *.bmp)"
        );

    if (!filename.isEmpty()) {
        originalImage.load(filename);
        ui->label->setPixmap(QPixmap::fromImage(originalImage));
        ui->label->setScaledContents(true);

        // Reset slider when a new image is loaded
        ui->horizontalSlider->setValue(0);
    }
}

void MainWindow::on_horizontalSlider_valueChanged(int value)
{
    if (originalImage.isNull()) return;

    // Copy the original image
    QImage temp = originalImage.copy();

    // Painter to draw brightness overlay
    QPainter painter(&temp);

    if (value > 0) {
        // Brightness increase → white overlay with transparency
        painter.fillRect(temp.rect(), QColor(255, 255, 255, value));
    } else if (value < 0) {
        // Brightness decrease → black overlay with transparency
        painter.fillRect(temp.rect(), QColor(0, 0, 0, -value));
    }

    painter.end();

    ui->label->setPixmap(QPixmap::fromImage(temp));
}



void MainWindow::on_resetButton_clicked()
{
    ui->horizontalSlider->setValue(0);

    if(!originalImage.isNull()){
        ui->label->setPixmap(QPixmap::fromImage(originalImage));
        ui->label->setScaledContents(true);
    }
}

