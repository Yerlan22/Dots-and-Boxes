#include <Settings.hh>

Settings::Settings()
{

  rowTablero = 3;
  colTablero = 3;
  sizeTablero = rowTablero * colTablero;
  nivelJugador1 = 0;
  nivelJugador2 = 0;
}

int Settings::GetRowTablero()
{
  return rowTablero;
}

void Settings::SetRowTablero(int row)
{
  rowTablero = row;
}

int Settings::GetColTablero()
{
  return colTablero;
}

void Settings::SetColTablero(int col)
{
  colTablero = col;
}

int Settings::GetNivelJugador1()
{
  return nivelJugador1;
}

void Settings::SetNivelJugador1(int NJ1)
{
  nivelJugador1 = NJ1;
}

int Settings::GetNivelJugador2()
{
  return nivelJugador2;
}

void Settings::SetNivelJugador2(int NJ2)
{
  nivelJugador2 = NJ2;
}
