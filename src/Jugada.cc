#include <Jugada.hh>

Jugada::Jugada(int _x, int _y, Direccion _direccion, Jugador _jugadores) : x(_x), y(_y), direccion(_direccion), jugador(_jugadores) {}

int Jugada::getX()
{
    return x;
}

int Jugada::getY()
{
    return y;
}

Jugador Jugada::getJugador()
{
    return jugador;
}

Direccion Jugada::getDireccion()
{
    return direccion;
}

void Jugada::setX(int _x)
{
    x = _x;
}

void Jugada::setY(int _y)
{
    y = _y;
}

void Jugada::setJugador(Jugador _jugador)
{
    jugador = _jugador;
}

void Jugada::setDireccion(Direccion _direccion)
{
    direccion = _direccion;
}