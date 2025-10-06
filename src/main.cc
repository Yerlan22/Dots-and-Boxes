#include <iostream>
#include <Tablero.hh>
#include <Jugada.hh>
#include <Jugador.hh>
#include <IAintermedia.hh>

int main()
{

  Tablero tablero(2, 2);

  int opcion = 0;
  int nivelJugador = 0;
  int nivelJugador2 = 0;
  bool repetirJugada;
  int controladorJugadores = 0;
  Jugador jugadorA(1);
  Jugador jugadorB(2);

  cout << "Bienvenido a DotsAndBoxes" << endl;
  std::cout << "1.Jugar\n2.salir" << std::endl;
  std::cin >> opcion;
  if (opcion == 1)
  {
    std::cout << "Escoja al jugador A:" << std::endl;
    std::cout << "1. JugadorFacil" << std::endl;
    std::cout << "2. JugadorMedio" << std::endl;
    std::cout << "3. Persona" << std::endl;
    std::cin >> nivelJugador;

    std::cout << "Escoja al jugador B:" << std::endl;
    std::cout << "1. JugadorFacil" << std::endl;
    std::cout << "2. JugadorMedio" << std::endl;
    std::cout << "3. Persona" << std::endl;
    std::cin >> nivelJugador2;
  }
  while (opcion != 2)
  { // Este controlador es solo una prueba temporal de la jugabilidad contra el jugadorFacil
    tablero.printTablero();

    if (opcion == 1)
    {

      if (controladorJugadores % 2 == 0)
      {
        std::cout << "Turno jugador A" << std::endl;
        if (nivelJugador == 1)
        {
          tablero.getJugadaAlazar(jugadorA);
        }
        else if (nivelJugador == 2)
        {
          IAIntermedia(&tablero, &jugadorA);
        }
        else
        {
          int row = 0;
          int col = 0;
          std::cout << "Ingrese las coordenadas de la celda\n fila: " << std::endl;
          std::cin >> row;
          std::cout << "columna: " << std::endl;
          std::cin >> col;
          int dir = 0;
          std::cout << "Ingrese la direccion de su jugada:\n1.NORTE\n2.ESTE\n3.SUR\n4.OESTE" << std::endl;
          std::cin >> dir;

          switch (dir)
          {

          case 1:
            repetirJugada = tablero.modificarCelda(Jugada(row, col, NORTE, jugadorA));
            if (tablero.verificarCompleto(Jugada(row, col, NORTE, jugadorA)) || !repetirJugada)
            {
              if (!repetirJugada)
              {
                std::cout << "Jugada invalida" << std::endl;
              }
              controladorJugadores--;
            }
            break;
          case 2:
            repetirJugada = tablero.modificarCelda(Jugada(row, col, ESTE, jugadorA));
            if (tablero.verificarCompleto(Jugada(row, col, ESTE, jugadorA)) || !repetirJugada)
            {
              if (!repetirJugada)
              {
                std::cout << "Jugada invalida" << std::endl;
              }
              controladorJugadores--;
            }
            break;
          case 3:
            repetirJugada = tablero.modificarCelda(Jugada(row, col, SUR, jugadorA));
            if (tablero.verificarCompleto(Jugada(row, col, SUR, jugadorA)) || !repetirJugada)
            {
              if (!repetirJugada)
              {
                std::cout << "Jugada invalida" << std::endl;
              }
              controladorJugadores--;
            }
            break;
          case 4:
            repetirJugada = tablero.modificarCelda(Jugada(row, col, OESTE, jugadorA));
            if (tablero.verificarCompleto(Jugada(row, col, OESTE, jugadorA)) || !repetirJugada)
            {
              if (!repetirJugada)
              {
                std::cout << "Jugada invalida" << std::endl;
              }
              controladorJugadores--;
            }
            break;
          default:
            break;
          }
        }
      }
      else
      {
        std::cout << "Turno jugador B..." << std::endl;
        if (nivelJugador2 == 1)
        {

          tablero.getJugadaAlazar(jugadorB);
        }
        else if (nivelJugador2 == 2)
        {
          IAIntermedia(&tablero, &jugadorB);
        }
        else
        {
          int row = 0;
          int col = 0;
          std::cout << "Ingrese las coordenadas de la celda\n fila: " << std::endl;
          std::cin >> row;
          std::cout << "columna: " << std::endl;
          std::cin >> col;
          int dir = 0;
          std::cout << "Ingrese la direccion de su jugada:\n1.NORTE\n2.ESTE\n3.SUR\n4.OESTE" << std::endl;
          std::cin >> dir;

          switch (dir)
          {

          case 1:
            repetirJugada = tablero.modificarCelda(Jugada(row, col, NORTE, jugadorA));
            if (tablero.verificarCompleto(Jugada(row, col, NORTE, jugadorA)) || !repetirJugada)
            {
              if (!repetirJugada)
              {
                std::cout << "Jugada invalida" << std::endl;
              }
              controladorJugadores--;
            }
            break;
          case 2:
            repetirJugada = tablero.modificarCelda(Jugada(row, col, ESTE, jugadorA));
            if (tablero.verificarCompleto(Jugada(row, col, ESTE, jugadorA)) || !repetirJugada)
            {
              if (!repetirJugada)
              {
                std::cout << "Jugada invalida" << std::endl;
              }
              controladorJugadores--;
            }
            break;
          case 3:
            repetirJugada = tablero.modificarCelda(Jugada(row, col, SUR, jugadorA));
            if (tablero.verificarCompleto(Jugada(row, col, SUR, jugadorA)) || !repetirJugada)
            {
              if (!repetirJugada)
              {
                std::cout << "Jugada invalida" << std::endl;
              }
              controladorJugadores--;
            }
            break;
          case 4:
            repetirJugada = tablero.modificarCelda(Jugada(row, col, OESTE, jugadorA));
            if (tablero.verificarCompleto(Jugada(row, col, OESTE, jugadorA)) || !repetirJugada)
            {
              if (!repetirJugada)
              {
                std::cout << "Jugada invalida" << std::endl;
              }
              controladorJugadores--;
            }
            break;
          default:
            break;
          }
        }
      }
    }
    controladorJugadores++;

    if (tablero.getPuntajeB() + tablero.getPuntajeA() == tablero.getTotalCeldas())
    {
      if (tablero.getPuntajeA() > tablero.getPuntajeB())
      {
        std::cout << "Gano el jugador A!" << std::endl;
      }
      else
      {
        std::cout << "Gano el jugador B!" << std::endl;
      }
      break;
    }
  }
  return 0;
}