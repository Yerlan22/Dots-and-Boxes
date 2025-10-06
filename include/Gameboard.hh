#ifndef GAMEBOARD_HH
#define GAMEBOARD_HH

#include <wx/wx.h>

#include <MyAskDialog.hh>
#include <Settings.hh>

class GameBoardPanel : public wxPanel
{
public:
    // Se crea un nuevo panel para el juego
    GameBoardPanel(wxWindow *parent, wxWindowID id, const wxPoint &pos, const wxSize &size, Settings *settings);

private:
    // Método encargado de hacer todos los dibujos del panel.
    void OnPaint(wxPaintEvent &event);
    // Métodos encargados de los eventos del mouse
    void OnMouseLeftDown(wxMouseEvent &event);
    void OnMouseLeftUp(wxMouseEvent &event);
    void OnMouseMotion(wxMouseEvent &event);
    // Método que rellenará los cuadros que complete cada jugador.
    void rellenarCelda(wxPoint p1, wxPoint p2, wxPaintEvent &evt);
    // Método que se encargará de mantener las lineas "clickeadas" del usuario.
    void DibujarJugada(wxPoint p1, wxPoint p2, wxPaintEvent &event);
    void Onclick(wxMouseEvent &event);

    wxPoint mousePos;
    bool mouseIsClicked;
    int contador;
    bool click;
    Settings *newSettings = nullptr;
};

#endif // GAMEBOARD_HH