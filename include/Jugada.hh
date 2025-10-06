#ifndef JUGADA_HH
#define JUGADA_HH
#include <Jugador.hh>

enum Direccion
{
	NORTE,
	ESTE,
	SUR,
	OESTE,
	NULO
};

class Jugada
{
private:
	// Posición x de la celda.
	int x;
	// Posición y de la celda.
	int y;

	Direccion direccion;
	Jugador jugador;

public:
	// Contructor que recibe una posición (x,y) y una dirección (norte, sur, este, oeste).
	Jugada(int x, int y, Direccion, Jugador);
	// Retorna la posición x del tablero donde está la celda
	int getX();
	// Retorna la posición y del tablero donde está la celda
	int getY();
	// Retorna el lado de la celda
	Direccion getDireccion();
	// Asigna la posición x de la celda en el tablero
	void setX(int);
	// Asigna la posición y de la celda en el tablero
	void setY(int);
	// Retorna el jugador actual
	Jugador getJugador();
	// Asigna el jugador actual al atributo de la clase
	void setJugador(Jugador);
	// Asigna la dirección del lado de la celda
	void setDireccion(Direccion);
};

#endif
