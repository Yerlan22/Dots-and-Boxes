#include <gtest/gtest.h>
#include <Tablero.hh>
#include <Jugada.hh>
#include <Jugador.hh>
#include <IAIntermedia.hh>
#include <Celda.hh>

TEST(CeldaTest, Celda)
{
  Tablero tablero(3, 3);
  tablero.tablero[1][1].setNumJugador(1);
  tablero.tablero[1][1].setArriba(false);
  tablero.tablero[1][1].setAbajo(true);
  tablero.tablero[1][1].setDerecho(true);
  tablero.tablero[1][1].setIzquierdo(true);
  Jugador jugador(1);
  Jugada repetida(1, 1, NORTE, jugador);
  // Se pudo rellenar una linea
  EXPECT_TRUE(tablero.modificarCelda(repetida));
  // No se puede llenar una celda repetida
  EXPECT_FALSE(tablero.modificarCelda(repetida));
  // verifico si la celda esta llena
  EXPECT_TRUE(tablero.tablero[1][1].verificarCompleto());
  // Numero del jugador que relleno la celda
  EXPECT_EQ(1, tablero.tablero[1][1].getNumJugador());
}

TEST(TableroTest, Tablero)
{
  Tablero tablero(3, 3);
  tablero.tablero[1][1].setNumJugador(1);
  Jugador jugador(1);
  // Relleno la derecha de la celda[1][1]
  Jugada jugadaDer(1, 1, ESTE, jugador);
  tablero.modificarCelda(jugadaDer);
  // Reviso si la izquierda de la celda [1][2] se lleno.
  EXPECT_TRUE(tablero.tablero[1][2].getIzquierdo());
  Jugada fueraRng(4, 4, SUR, jugador);
  // No se pueden hacer jugadas fueras de rango
  EXPECT_FALSE(tablero.modificarCelda(fueraRng));
  Tablero tableroCopia = tablero;

  // TODO: Encontrar el error que sucede al comparar si los tableros son iguales

  tableroCopia.tablero[1][1].setArriba(true);
  // Modifique mi copia pero no mi original
  EXPECT_FALSE(tablero.tablero[1][1].getArriba());
}

// Prueba que la IA rellena celdas
TEST(IAITest, IAIntermedia)
{
  Tablero *tablero = new Tablero(3, 3);
  tablero->tablero[1][1].setNumJugador(1);
  tablero->tablero[1][1].setArriba(true);
  tablero->tablero[1][1].setAbajo(true);
  tablero->tablero[1][1].setDerecho(false);
  tablero->tablero[1][1].setIzquierdo(true);
  tablero->tablero[1][2].setNumJugador(1);
  tablero->tablero[1][2].setArriba(true);
  tablero->tablero[1][2].setAbajo(true);
  tablero->tablero[1][2].setDerecho(false);
  tablero->tablero[1][2].setIzquierdo(false);
  Jugador jugador(1);
  IAIntermedia ia(tablero, &jugador);
  EXPECT_TRUE(tablero->tablero[1][1].getDerecho());
  EXPECT_TRUE(tablero->tablero[1][2].getDerecho());
  EXPECT_TRUE(tablero->tablero[1][2].getIzquierdo());
}

// Probar en el caso de que solo falte una jugada para completar todo el  tablero
TEST(tableroCompletar, IAIntermedia)
{
  Tablero *tablero = new Tablero(2, 2);
  Jugador jugador(1);
  tablero->modificarCelda(Jugada(1, 1, NORTE, jugador));
  tablero->modificarCelda(Jugada(1, 1, ESTE, jugador));
  tablero->modificarCelda(Jugada(1, 1, OESTE, jugador));
  tablero->modificarCelda(Jugada(1, 1, SUR, jugador));
  tablero->modificarCelda(Jugada(1, 2, NORTE, jugador));
  tablero->modificarCelda(Jugada(1, 2, ESTE, jugador));
  tablero->modificarCelda(Jugada(1, 2, OESTE, jugador));
  tablero->modificarCelda(Jugada(1, 2, SUR, jugador));
  tablero->modificarCelda(Jugada(2, 1, NORTE, jugador));
  tablero->modificarCelda(Jugada(2, 1, ESTE, jugador));
  tablero->modificarCelda(Jugada(2, 1, OESTE, jugador));
  tablero->modificarCelda(Jugada(2, 1, SUR, jugador));
  tablero->modificarCelda(Jugada(2, 2, NORTE, jugador));
  tablero->modificarCelda(Jugada(2, 2, ESTE, jugador));
  tablero->modificarCelda(Jugada(2, 2, OESTE, jugador));
  IAIntermedia ia(tablero, &jugador);
  EXPECT_TRUE(tablero->tablero[2][2].getAbajo());
}
