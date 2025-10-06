#include "Celda.hh"

Celda::Celda()
    : arriba(false), abajo(false), izquierdo(false), derecho(false), numJugador(0)
{
}

int Celda::getNumJugador()
{
    return numJugador;
}

bool Celda::getArriba()
{
    return arriba;
}

bool Celda::getAbajo()
{
    return abajo;
}

bool Celda::getIzquierdo()
{
    return izquierdo;
}
bool Celda::getDerecho()
{
    return derecho;
}

void Celda::setNumJugador(int jugadorCopia)
{
    numJugador = jugadorCopia;
}

void Celda::setArriba(bool arribaCopia)
{
    arriba = arribaCopia;
}

void Celda::setAbajo(bool abajoCopia)
{
    abajo = abajoCopia;
}

void Celda::setIzquierdo(bool izquierdoCopia)
{
    izquierdo = izquierdoCopia;
}

void Celda::setDerecho(bool derechoCopia)
{
    derecho = derechoCopia;
}

bool Celda::verificarCompleto()
{
    return (arriba && abajo && izquierdo && derecho);
}

Direccion Celda::PosiblePunto()
{
    // Arriba false
    if (!arriba && abajo && izquierdo && derecho)
    {
        std::cout << "No hay arriba\n";
        return NORTE;
    }
    // Derecho false
    else if (arriba && abajo && izquierdo && !derecho)
    {
        std::cout << "No hay derecha\n";
        return ESTE;
    }
    // Abajo false
    else if (arriba && !abajo && izquierdo && derecho)
    {
        std::cout << "No hay abajo\n";
        return SUR;
    }
    // Izquierdo false
    else if (arriba && abajo && !izquierdo && derecho)
    {
        std::cout << "No hay izquierda\n";
        return OESTE;
    }
    // No hay un posible punto.
    return NULO;
}