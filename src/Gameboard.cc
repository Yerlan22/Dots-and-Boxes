#include <Gameboard.hh>
#include "vector"
#include "string.h"

GameBoardPanel::GameBoardPanel(wxWindow *parent, wxWindowID id, const wxPoint &pos, const wxSize &size, Settings *settings) : wxPanel(parent, wxID_ANY, pos, size)
{
	click = false;
	contador = 0; // Variable temporal que define cuando se pinta una linea roja (J1) y cuando un azul (J2).
	mouseIsClicked = false;
	mousePos = wxPoint(0, 0);
	newSettings = settings;

	SetBackgroundColour(wxColor(255, 255, 255));

	Bind(wxEVT_PAINT, &GameBoardPanel::OnPaint, this);
	Bind(wxEVT_LEFT_DOWN, &GameBoardPanel::OnMouseLeftDown, this);
	Bind(wxEVT_LEFT_UP, &GameBoardPanel::OnMouseLeftUp, this);
	Bind(wxEVT_MOTION, &GameBoardPanel::OnMouseMotion, this);
}

void GameBoardPanel::OnPaint(wxPaintEvent &event)
{

	wxPaintDC dc(this);

	int x = 10; // Coordenada x de los puntos de la matriz.
	int y = 10; // Coordenada y de los puntos de la matriz.

	int filas = newSettings->GetRowTablero();	 // Cantidad de filas del tablero.
	int columnas = newSettings->GetColTablero(); // Cantidad de columnas del tablero.

	wxSize size = GameBoardPanel::GetSize();

	int constX = (size.GetHeight() - 20) / filas;
	int constY = (size.GetWidth() - 20) / columnas;

	std::vector<std::vector<wxPoint>> coordenadasPuntos;
	std::vector<std::vector<wxPoint>> coorXY;

	coordenadasPuntos.resize(filas + 1);
	// Crea la matriz de puntos.
	for (int row = 0; row <= filas; row++)
	{
		coordenadasPuntos[row].resize(columnas + 1);
		for (int col = 0; col <= columnas; col++)
		{
			dc.SetPen(*wxBLACK);
			dc.SetBrush(*wxBLACK);
			dc.DrawCircle(y, x, 2);
			coordenadasPuntos[row][col] = wxPoint(x, y);
			y += constY;
		}
		y = 10;
		x += constX;
	}

	coorXY.resize(filas + 1);
	// Verifica en donde se realiza un evento en todo el tablero.
	for (int row = 0; row < filas; row++)
	{
		coorXY[row].resize(columnas + 1);
		for (int col = 0; col <= columnas; col++)
		{

			if (mousePos.y > coordenadasPuntos[row][col].x && mousePos.y < coordenadasPuntos[row + 1][col].x + 10 && mousePos.x > coordenadasPuntos[row][col].y - 10 && mousePos.x < coordenadasPuntos[row][col].y + 10)
			{

				if (mouseIsClicked)
				{

					if (contador % 2 == 0)
					{
						dc.SetPen(wxPen(*wxBLUE, 2));
					}
					else
					{
						dc.SetPen(wxPen(*wxRED, 2));
					}
					dc.DrawLine(coordenadasPuntos[row][col].y, coordenadasPuntos[row][col].x, coordenadasPuntos[row + 1][col].y, coordenadasPuntos[row + 1][col].x);
					contador++;
					coorXY[row][col] = wxPoint(row, col);
				}
				else
				{

					dc.SetPen(wxPen(*wxGREEN, 2, wxPENSTYLE_SHORT_DASH));
					dc.DrawLine(coordenadasPuntos[row][col].y, coordenadasPuntos[row][col].x, coordenadasPuntos[row + 1][col].y, coordenadasPuntos[row + 1][col].x);
				}
			}

			if (mousePos.y > coordenadasPuntos[col][row].x - 10 && mousePos.y < coordenadasPuntos[col][row].x + 10 && mousePos.x > coordenadasPuntos[col][row].y - 10 && mousePos.x < coordenadasPuntos[col][row + 1].y + 10)
			{

				if (mouseIsClicked)
				{
					if (contador % 2 == 0)
					{
						dc.SetPen(wxPen(*wxBLUE, 2));
					}
					else
					{
						dc.SetPen(wxPen(*wxRED, 2));
					}
					dc.DrawLine(coordenadasPuntos[col][row].y, coordenadasPuntos[col][row].x, coordenadasPuntos[col][row + 1].y, coordenadasPuntos[col][row + 1].x);
					contador++;
				}
				else
				{

					dc.SetPen(wxPen(*wxGREEN, 2, wxPENSTYLE_SHORT_DASH));
					dc.DrawLine(coordenadasPuntos[col][row].y, coordenadasPuntos[col][row].x, coordenadasPuntos[col][row + 1].y, coordenadasPuntos[col][row + 1].x);
				}
			}
		}
	}

	// DibujarJugada(coordenadasPuntos[coorXY[0][0].x][coorXY[0][0].y], coordenadasPuntos[coorXY[0][0].x + 1][coorXY[0][0].y], event);
	// Esta linea nos permite ver las coordenadas de nuestro mouse en todo momento.
	wxString message = wxString::Format("Mouse Event Detected! (x=%d y=%d click=%d)", mousePos.x, mousePos.y, mouseIsClicked);
	wxLogStatus(message);
}

void GameBoardPanel::DibujarJugada(wxPoint p1, wxPoint p2, wxPaintEvent &event)
{
	wxPaintDC dc(this);
	dc.DrawLine(p1.y, p1.x, p2.y, p2.x);
}

void GameBoardPanel::rellenarCelda(wxPoint p1, wxPoint p2, wxPaintEvent &evt)
{
	wxPaintDC dc(this);
	int altura = p1.x - p2.x;
	int ancho = p1.y - p2.y;
	dc.SetBrush(*wxRED);
	dc.DrawRectangle(p1.x - 10, p1.y + 10, ancho, altura);
}

void GameBoardPanel::OnMouseLeftUp(wxMouseEvent &event)
{
	mouseIsClicked = false;
	Refresh();
}

void GameBoardPanel::OnMouseLeftDown(wxMouseEvent &event)
{
	mouseIsClicked = true;
	Refresh();
}

void GameBoardPanel::OnMouseMotion(wxMouseEvent &event)
{
	mousePos = event.GetPosition();
	Refresh();
}