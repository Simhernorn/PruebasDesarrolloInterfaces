#ifndef BOLA_H
#define BOLA_H

#include <QDebug>

class Bola
{
public:
	Bola(float vel = 0, float angulo = 0, int widthBola = 0, int heightBola = 0, float posX = 0, float posY = 0);

	void setWidthPantalla(int);
	void setHeightPantalla(int);
	void mueveBola();

	int
		heightBola, widthBola,
		heightPantalla, widthPantalla;

	float
		posX, posY,
		vel, angulo;

	bool positivoX, positivoY;
};

#endif // BOLA_H
