#include <Tablero.hh>
#include <Celda.hh>
#include <Jugada.hh>
#include <Jugador.hh>
#include <string>
#include <iostream>

using namespace std;
Tablero::Tablero(int filas, int columnas)
{
  this->filas = filas;
  this->columnas = columnas;
  this->puntajeA = 0;
  this->puntajeB = 0;
  tablero.resize(filas);
  for (int row = 0; row < filas; row++)
  {
    tablero[row].resize(columnas);
    for (int col = 0; col < columnas; col++)
    {
      // Llena cada posición del tablero con una celda
      tablero[row][col] = Celda();
    }
  }
}

int Tablero::getTotalCeldas()
{
  return filas * columnas;
}

bool Tablero::modificarCelda(Jugada jugada)
{
  int x = jugada.getX();
  int y = jugada.getY();
  if (x >= 0 && x < columnas && y >= 0 && y < filas)
  {
    switch (jugada.getDireccion())
    {
    case NORTE:
      // Evalúa si el lado de arriba de esa celda está ocupado
      if (tablero[x][y].getArriba())
      {
        return false;
      }
      else
      {
        tablero[x][y].setArriba(true);
        // Reviso si se lleno una celda ya se lleno y le asigno un punto al jugador.
        asigCelda(jugada);
        // Edita la celda adyacente si es diferente a la primera fila
        if (x != 0)
        {
          tablero[x - 1][y].setAbajo(true);
          // Reviso si se lleno la celda adyacente ya se lleno y le asigno un punto al jugador.
          asigCelda(Jugada(x - 1, y, jugada.getDireccion(), jugada.getJugador()));
        }
        return true;
      }
      break;

    case SUR:
      // Evalúa si el lado de abajo de esa celda está ocupado
      if (tablero[x][y].getAbajo())
      {
        return false;
      }
      else
      {
        tablero[x][y].setAbajo(true);
        // Reviso si se lleno una celda ya se lleno y le asigno un punto al jugador.
        asigCelda(jugada);
        // Edita la celda adyacente si es diferente a la última fila
        if (x != filas - 1)
        {
          tablero[x + 1][y].setArriba(true);
          // Reviso si se lleno la celda adyacente ya se lleno y le asigno un punto al jugador.
          asigCelda(Jugada(x + 1, y, jugada.getDireccion(), jugada.getJugador()));
        }
        return true;
      }
      break;

    case ESTE:
      // Evalúa si el lado derecho de esa celda está ocupado
      if (tablero[x][y].getDerecho())
      {
        return false;
      }
      else
      {
        tablero[x][y].setDerecho(true);
        // Reviso si se lleno una celda ya se lleno y le asigno un punto al jugador.
        asigCelda(jugada);
        // Edita la celda adyacente si es diferente a la última columna
        if (y != columnas - 1)
        {
          tablero[x][y + 1].setIzquierdo(true);
          // Reviso si se lleno la celda adyacente ya se lleno y le asigno un punto al jugador.
          asigCelda(Jugada(x, y + 1, jugada.getDireccion(), jugada.getJugador()));
        }
        return true;
      }
      break;

    case OESTE:
      // Evalúa si el lado izquierdo de esa celda está ocupado
      if (tablero[x][y].getIzquierdo())
      {
        return false;
      }
      else
      {
        tablero[x][y].setIzquierdo(true);
        // Reviso si se lleno una celda ya se lleno y le asigno un punto al jugador.
        asigCelda(jugada);
        // Edita la celda adyacente si es diferente a la primera columna
        if (y != 0)
        {
          tablero[x][y - 1].setDerecho(true);
          // Reviso si se lleno la celda adyacente ya se lleno y le asigno un punto al jugador.
          asigCelda(Jugada(x, y - 1, jugada.getDireccion(), jugada.getJugador()));
        }
        return true;
      }
      break;
    default:
      return false;
    }
  }
  return false;
}

void Tablero::getJugadaAlazar(Jugador jugador)
{
  bool juego = false;
  // Saca un número al azar dentro del rango del tablero
  srand(time(NULL));
  while (!juego)
  {
    int x = rand() % filas;
    int y = rand() % columnas;
    int dir = rand() % 3;

    switch (dir)
    {
    case 0:
      // Coloca la línea de arriba de la celda si la dirección random fue norte
      juego = this->modificarCelda(Jugada(x, y, NORTE, jugador));
      std::cout << "He llenado una celda, al azar"
                << " La X es: " << x << " La Y es: " << y << " La direccion fue: arriba"
                << " Mi Jugador es:" << jugador.getNumJugador() << std::endl;
      break;
    case 1:
      // Coloca la línea derecha de la celda si la dirección random fue este
      juego = this->modificarCelda(Jugada(x, y, ESTE, jugador));
      std::cout << "He llenado una celda, al azar"
                << " La X es: " << x << " La Y es: " << y << " La direccion fue: derecha"
                << " Mi Jugador es:" << jugador.getNumJugador() << std::endl;
      break;
    case 2:
      // Coloca la línea de abajo de la celda si la dirección random fue sur
      juego = this->modificarCelda(Jugada(x, y, SUR, jugador));
      std::cout << "He llenado una celda, al azar"
                << " La X es: " << x << " La Y es: " << y << " La direccion fue: abajo"
                << " Mi Jugador es:" << jugador.getNumJugador() << std::endl;
      break;
    case 3:
      // Coloca la línea de la izquierda de la celda si la dirección random fue oeste
      juego = this->modificarCelda(Jugada(x, y, OESTE, jugador));
      std::cout << "He llenado una celda, al azar"
                << " La X es: " << x << " La Y es: " << y << " La direccion fue: Izquierda"
                << " Mi Jugador es:" << jugador.getNumJugador() << std::endl;
      break;
    }
  }
}

void Tablero::asigCelda(Jugada jugada)
{
  std::cout << "Entre al metodo" << std::endl;
  // Si la celda esta llena, le asigno a la celda el numero del jugador
  if (tablero[jugada.getX()][jugada.getY()].verificarCompleto())
  {
    std::cout << "Se lleno un cuadro, el cuadro es:  " << jugada.getX() << " y mi Y es: " << jugada.getY() << std::endl;
    tablero[jugada.getX()][jugada.getY()].setNumJugador(jugada.getJugador().getNumJugador());
    // Si el jugador es el 1, se aumenta el puntaje A
    if (jugada.getJugador().getNumJugador() == 1)
    {
      aumentoPuntajeA();
      std::cout << "Se aumento el puntaje de A, ahora de 0 paso a: " << getPuntajeA() << std::endl;
      // Si el jugador es el , se aumenta el puntaje B
    }
    else if (jugada.getJugador().getNumJugador() == 2)
    {
      aumentoPuntajeB();
      std::cout << "Se aumento el puntaje de B, ahora de 0 paso a: " << getPuntajeB() << std::endl;
      // Si entra aca es porque es un error
    }
    else
    {
      std::cout << "No recibi un jugador valido" << std::endl;
    }
  }
}

void Tablero::aumentoPuntajeA()
{
  puntajeA++;
}

void Tablero::aumentoPuntajeB()
{
  puntajeB++;
}

int Tablero::getPuntajeA()
{
  return puntajeA;
}

int Tablero::getPuntajeB()
{
  return puntajeB;
}

void Tablero::JugadaIA(Jugador jugador)
{
  Jugada proxJugada(0, 0, NULO, jugador);
  bool realizado = false;
  // Recorro todo el tablero en busca de posibles jugadas
  for (int row = 0; row < filas; row++)
  {
    tablero[row].resize(columnas);
    for (int col = 0; col < columnas; col++)
    {
      // Set de la jugada que hará la IA en el tablero
      proxJugada.setX(row);
      proxJugada.setY(col);
      proxJugada.setDireccion(tablero[row][col].PosiblePunto());
      // Si la dirección es NULO, es porque no hay un posible punto para la IA
      if (proxJugada.getDireccion() != NULO)
      {
        realizado = this->modificarCelda(proxJugada);
        std::cout << "He llenado una celda, a un punto de ganar. "
                  << "La X es: " << row << " La Y es: " << col << " La direccion fue: " << proxJugada.getDireccion() << " Mi Jugador es:" << jugador.getNumJugador() << std::endl;
      }
    }
  }
}

void Tablero::printTablero()
{

  for (int row = 0; row < filas; row++)
  {
    for (int col = 0; col < columnas; col++)
    {

      std::cout << " " << tablero[row][col].verificarCompleto() << " ";
    }
    std::cout << "\n\n";
  }
}
