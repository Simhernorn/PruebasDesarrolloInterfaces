#ifndef _MAINWINDOW_H_
#define _MAINWINDOW_H_

#include <QMainWindow>
#include <QPaintEvent>
#include <QPainter>
#include <QTimer>

#include "bola.h"

class MainWindow : public QMainWindow{
Q_OBJECT

public:
	MainWindow(QWidget *parent = NULL);

	Bola *bola;

	void paintEvent(QPaintEvent * event);// [virtual protected]

	int
		heightBola, widthBola;

	float
		posX, posY,
		velX, velY;

	bool positivoX, positivoY;

public slots:
	void slotTemporizador();
};

#endif
