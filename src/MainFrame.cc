#include <MainFrame.hh>

#include <wx/wx.h>
#include <wx/frame.h>

MainFrame::MainFrame(const wxString &title) : wxFrame(nullptr, wxID_ANY, title)
{
	// Panel donde está la información del juego
	wxPanel *panel = new wxPanel(this, wxID_ANY, wxDefaultPosition, wxSize(200, 100));
	panel->SetBackgroundColour(wxColor(220, 220, 220));

	GameBoardPanel *gameboard_panel = new GameBoardPanel(this, wxID_ANY, wxDefaultPosition, wxSize(100, 400), &newSettings);

	wxBoxSizer *sizer = new wxBoxSizer(wxHORIZONTAL);
	sizer->Add(panel, 1, wxEXPAND | wxALL, 1);

	sizer->Add(gameboard_panel, 2, wxEXPAND | wxALL, 1);
	this->SetSizerAndFit(sizer);

	// Información de la ventana
	wxButton *button = new wxButton(panel, wxID_ANY, "Nuevo juego", wxPoint(15, 5), wxSize(80, 20));
	wxStaticText *staticTextSigue = new wxStaticText(panel, wxID_ANY, "Sigue", wxPoint(30, 30));
	wxStaticText *staticTextJugadorActual = new wxStaticText(panel, wxID_ANY, "Jugador A", wxPoint(100, 30));
	wxStaticText *staticTextJugador = new wxStaticText(panel, wxID_ANY, "Jugador", wxPoint(20, 70));
	wxStaticText *staticTextPuntos = new wxStaticText(panel, wxID_ANY, "Puntos", wxPoint(120, 70));
	wxStaticText *staticTextJugadorA = new wxStaticText(panel, wxID_ANY, "Jugador A", wxPoint(10, 90));
	wxStaticText *staticTextJugadorB = new wxStaticText(panel, wxID_ANY, "Jugador B", wxPoint(10, 110));

	// Eventos
	button->Bind(wxEVT_BUTTON, &MainFrame::OnButtonClicked, this);
	CreateStatusBar();
}

void MainFrame::OnButtonClicked(wxCommandEvent &evt)
{

	MyAskDialog dialog(this, wxID_ANY, "NuevoJuego", &newSettings);

	if (dialog.ShowModal() == wxID_OK)
	{
		dialog.SetRows(evt);
		dialog.SetCols(evt);

		wxMessageBox(wxString::Format("Cambios aplicados correctamente"));
	}
}

wxBEGIN_EVENT_TABLE(MainFrame, wxFrame)
	wxEND_EVENT_TABLE()