#include "mainwindow.h"
#include <QDebug>

MainWindow::MainWindow(QWidget *parent): QMainWindow(parent){
	resize(800,600);

	bola = new Bola(1.5,2,50,50,0,0);

	QTimer *temporizador = new QTimer();
	temporizador->setInterval(10);
	temporizador->setSingleShot(false);
	temporizador->start();

	connect(temporizador,
			SIGNAL(timeout()),
			this,
			SLOT(slotTemporizador()));
}

void MainWindow::slotTemporizador() {
	bola->setWidthPantalla(width());
	bola->setHeightPantalla(height());
	bola->mueveBola();
	update();
}

void MainWindow::paintEvent(QPaintEvent * event){
	QPainter pintor(this);

	pintor.drawEllipse(bola->posX, bola->posY, bola->widthBola, bola->heightBola);
}
