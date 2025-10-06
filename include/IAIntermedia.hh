#ifndef IAINTERMEDIA_HH
#define IAINTERMEDIA_HH

#include <Tablero.hh>
#include <Jugada.hh>
#include <Jugador.hh>

class IAIntermedia
{
public:
  // LLama a los metodos void de tablero y celda, hace jugadas si hay posibles puntos.
  // Si no hay posibles puntos, hace una jugada random
  IAIntermedia(Tablero *, Jugador *);
};

#endif