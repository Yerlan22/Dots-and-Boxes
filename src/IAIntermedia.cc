#include "IAIntermedia.hh"
#include "time.h"
#include <iostream>

IAIntermedia::IAIntermedia(Tablero *tablero, Jugador *jugador)
{
  srand(time(NULL));
  // LLamo al void para rellenar posibles puntos:
  tablero->JugadaIA(*jugador);
  // Despues de llenar los puntos o que no hubiera, sigue el turno del bot, en este caso hace una jugada al azar
  tablero->getJugadaAlazar(*jugador);
}