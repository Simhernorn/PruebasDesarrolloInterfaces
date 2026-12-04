#include "bola.h"

Bola::Bola(float vel, float angulo, int widthBola, int heightBola, float posX, float posY) {
	this->vel = vel;
	this->angulo = angulo;
	this->heightBola = heightBola;
	this->widthBola = widthBola;
	this->posX = posX;
	this->posY = posY;

	positivoX = true;
	positivoY = true;
}

void Bola::mueveBola() {
	//qDebug() << "PosX pre-movimiento: " << posX;
	//qDebug() << "PosY pre-movimiento: " << posY;

	int velX, velY;

	/*
	if(positivoX)
		posX += vel;
	if(!positivoX)
		posX -= vel;
	if(positivoY)
		posY += vel;
	if(!positivoY)
		posY -= vel;

	if(posX >= widthPantalla - widthBola) {
		posX = widthPantalla - widthBola;
		positivoX = false;
	}
	if(posX <= 0) {
		posX = 0;
		positivoX = true;
	}
	if(posY >= heightPantalla - heightBola) {
		posY = heightPantalla - heightBola;
		positivoY = false;
	}
	if(posY <= 0) {
		posY = 0;
		positivoY = true;
	}
	*/

	//qDebug() << "PosX post-movimiento: " << posX;
	//qDebug() << "PosY post-movimiento: " << posY;
}

void Bola::setHeightPantalla(int nuevoHeight) {
	heightPantalla = nuevoHeight;
}

void Bola::setWidthPantalla(int nuevoWidth) {
	widthPantalla = nuevoWidth;
}
