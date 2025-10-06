#ifndef SETTINGS_HH
#define SETTINGS_HH

// Clasen que guarda las configuraciones del usuario.
class Settings
{
private:
  int sizeTablero;
  int rowTablero;
  int colTablero;
  int nivelJugador2;
  int nivelJugador1;

public:
  Settings();
  // Retorna la fila del tablero
  int GetRowTablero();
  // Asigna una fila al atributo
  void SetRowTablero(int row);
  // Retorna la jugada del tablero
  int GetColTablero();
  // Asigna una columna al atributo
  void SetColTablero(int col);
  // Retorna nivel del jugador 1
  int GetNivelJugador1();
  // Asigna número de nivel al jugador 1
  void SetNivelJugador1(int ptsJ1);
  // Retorna nivel del jugador 2
  int GetNivelJugador2();
  // Asigna número de nivel al jugador 2
  void SetNivelJugador2(int ptsJ2);
};

#endif