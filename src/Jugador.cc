#include <Jugador.hh>

Jugador::Jugador(int _numJugador) : numJugador(_numJugador)
{
}

int Jugador::getNumJugador()
{
    return numJugador;
}

void Jugador::setNumJugador(int numJugadorCopia)
{
    numJugador = numJugadorCopia;
}
