#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QFile>
#include <iostream>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    QString data;
    QString file_name(":/Data.txt");
    QFile file(file_name);
    if (file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        data = file.readAll();
        file.close();
    } else {
        qDebug() << "Failed to open file:" << file.errorString();
    }

    std::cout<<data.toStdString()<<std::endl;

    record_holder.ReadFromString(data.toStdString());

    record_holder.PrintRecords();

    ui->setupUi(this);
    artist = ui->artist;
    album_name = ui->album_name;
    list_size = ui->list_size;
    year = ui->year;
    download_counter = ui->download_counter;

    rewrite_song_data();
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    record_holder.records[record_id].download_number += 1;
    download_counter->setText(QString::number(record_holder.records[record_id].download_number));
}

void MainWindow::rewrite_song_data(){
    artist->setText(QString::fromStdString(record_holder.records[record_id].artist));
    album_name->setText(QString::fromStdString(record_holder.records[record_id].album));
    list_size->setText(QString::number(record_holder.records[record_id].song_number) + " utworów");
    year->setText(QString::number(record_holder.records[record_id].year));
    download_counter->setText(QString::number(record_holder.records[record_id].download_number));
}

void MainWindow::on_pushButton_3_clicked()
{
    record_id = (record_id == 0) ? record_holder.records.size()-1 : record_id - 1;
    rewrite_song_data();
}


void MainWindow::on_pushButton_2_clicked()
{
    record_id = (record_id + 1)%record_holder.records.size();
    rewrite_song_data();
}

