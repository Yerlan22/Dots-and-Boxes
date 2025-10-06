#ifndef TABLERO_HH
#define TABLERO_HH

#include <Celda.hh>
#include <Jugada.hh>
#include <Jugador.hh>
#include <vector>
#include <iostream>

using namespace std;

class Tablero
{
private:
	int filas;
	int columnas;
public:
  Tablero(int filas, int columnas);
  // Retorna el total de celdas que hay en el tablero
  int getTotalCeldas();
  // Devuelve si se pudo rellenar el lado de la celda o no
  // Si una celda se llena, llamo a VerificarLLeno, si es true, aumento un puntaje basado en el jugador que hizo la jugada.
  bool modificarCelda(Jugada);
  // Recorre el tablero en busqueda de posibles puntos y los realiza.
  void JugadaIA(Jugador);
  // Obtiene una jugada al azar en el caso de que el jugador no haga una jugada
  // o en el caso de que la IA ocupe una jugada al azar.
  void getJugadaAlazar(Jugador);
  // Metodo para asignarle a una celda el jugador que la lleno y actualiza el puntaje
  // NO ENTRAR DOS VECES AL METODO EN LA MISMA CELDA. Pues le asignara un punto extra al jugador.
  void asigCelda(Jugada);
  // Aumento en uno el puntaje del jugador 1
  void aumentoPuntajeA();
  // Aumento en uno el puntaje del jugador 2
  void aumentoPuntajeB();
  // Retorna el puntaje del jugador 1
  int getPuntajeA();
  // Retorna el puntaje del jugador 2
  int getPuntajeB();
  // método para imprimir el tablero
  void printTablero();
  vector<vector<Celda>> tablero;

};


#endif
