#ifndef MAINFRAME_HH
#define MAINFRAME_HH

#include <wx/wx.h>
#include <Settings.hh>
#include <Gameboard.hh>
#include <MyAskDialog.hh>

class MainFrame : public wxFrame
{
public:
	MainFrame(const wxString &title);
	Settings newSettings;

private:
	// Evento de click del mouse
	void OnButtonClicked(wxCommandEvent &evt);

	wxDECLARE_EVENT_TABLE();
};

#endif