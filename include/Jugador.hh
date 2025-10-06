#ifndef JUGADOR_HH
#define JUGADOR_HH

class Jugador
{
private:
  int numJugador;
  int contadorCeldasLlenas;

public:
  Jugador(int); // constructor que recibe el número del jugador
  // Retorna el número del jugador actual
  int getNumJugador();
  // Asigna 1 o 2 al número del jugador
  void setNumJugador(int);
};

#endif