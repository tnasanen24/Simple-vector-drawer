#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    origo.setX((windowWidth/2));
    origo.setY((windowHeight/2));
    vectorP.setX((windowWidth/2));
    vectorP.setY((windowHeight/2));

    ui->setupUi(this);
    connect(ui->lineEditX, &QLineEdit::textChanged, this, &MainWindow::line_editX_value);
    connect(ui->lineEditY, &QLineEdit::textChanged, this, &MainWindow::line_editY_value);
    connect(ui->btnAcceptVector, &QPushButton::clicked, this, &MainWindow::createVectorObj);
    connect(ui->btnAcceptVector, &QPushButton::clicked, this, &MainWindow::addVectorObjsToVectorList);
    connect(ui->btnClearVector, &QPushButton::clicked, this, &MainWindow::clearVectorObjs);
    connect(ui->btnClearVector, &QPushButton::clicked, this, &MainWindow::addVectorObjsToVectorList);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::paintEvent(QPaintEvent *e)
{
    QPainter painter(this);

    QPen axispen;
    axispen.setColor(Qt::blue);
    axispen.setWidth(1);

    QPen pointpen;
    pointpen.setWidth(4);
    pointpen.setColor(Qt::black);

    QPen vectorpen;
    vectorpen.setColor(Qt::red);
    vectorpen.setWidth(1);

    painter.setPen(axispen);
    painter.drawLine(0, 300, 800, 300);
    painter.drawLine(400, 0, 400, 600);

    if(!vPointVector.empty()){
        for(VectorPoint point : vPointVector){
            painter.setPen(vectorpen);
            painter.drawLine(origo, point.getPoint());
            painter.setPen(pointpen);
            painter.drawPoint(point.getPoint());
        }
    }
}

void MainWindow::line_editX_value()
{
    vectorP.setX((ui->lineEditX->text().toInt())+windowWidth/2);
    qDebug() << vectorP.rx();
}

void MainWindow::line_editY_value()
{
    vectorP.setY(windowHeight/2-(ui->lineEditY->text().toInt()));
    qDebug() << vectorP.ry();
}

void MainWindow::createVectorObj()
{
    vPointVector.emplace_back(vectorP);
    update();
}

void MainWindow::clearVectorObjs()
{
    vPointVector.clear();
    update();
}

void MainWindow::addVectorObjsToVectorList()
{
    ui->listVectors->clear();
    for(VectorPoint vect : vPointVector){
        QString s =
            "Vector x: " +
            QString::number(vect.getPoint().rx()-windowWidth/2) +
            ", y: " +
            QString::number(windowHeight/2-vect.getPoint().ry());
        ui->listVectors->addItem(s);
    }
}
