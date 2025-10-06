#ifndef CELDA_HH
#define CELDA_HH

#include <Jugada.hh>
#include <iostream>

class Celda
{
private:
    bool arriba;
    bool abajo;
    bool izquierdo;
    bool derecho;
    int numJugador;

public:
    Celda(); // constructor por defecto
    // getters
    // Retorna el identificador del jugador que realizo cierta jugada.
    int getNumJugador();
    // Este método retorna true si existe una linea en la parte superior de la celda.
    bool getArriba();
    // Este método retorna true si existe una linea en la parte inferior de la celda.
    bool getAbajo();
    // Este método retorna true si existe una linea a la izquieda de la celda.
    bool getIzquierdo();
    // Este método retorna true si existe una linea a la derecha de la celda.
    bool getDerecho();
    // setters
    // Método que asigna el indentificador de un jugador en cierta jugada.
    void setNumJugador(int);
    // Método que asigna la línea de arriba de la celda al atributo de la misma.
    void setArriba(bool);
    // Método que asigna la línea de abajo de la celda al atributo de la misma.
    void setAbajo(bool);
    // Método que asigna la línea izquierda de la celda al atributo de la misma.
    void setIzquierdo(bool);
    // Método que asigna la línea derecha de la celda al atributo de la misma.
    void setDerecho(bool);

    // Verifica si los 4 lados de la celda están en true
    bool verificarCompleto();
    // Verifica si una celda está a una jugada de ganar y regresa la direccion en la que está la jugada que completará el punto
    // Cuatro combinaciones, uno true y los otros flase (arriba, derecha, izquierdo, abajo);
    // Arriba = 0 , Derecho = 1 , Abajo = 2, Izquierdo = 3 (enum);
    Direccion PosiblePunto();
};

#endif
