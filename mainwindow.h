#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QPainter>
#include <QWindow>
#include <vector>
#include "VectorPoint.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void paintEvent(QPaintEvent *e);
    void drawVector();

private slots:
    void line_editX_value();
    void line_editY_value();
    void createVectorObj();
    void clearVectorObjs();
    void addVectorObjsToVectorList();

private:
    Ui::MainWindow *ui;
    QWindow window;
    int windowWidth = 800;
    int windowHeight = 600;
    QPoint origo;
    QPoint vectorP;

    std::vector<VectorPoint> vPointVector;

};
#endif // MAINWINDOW_H
