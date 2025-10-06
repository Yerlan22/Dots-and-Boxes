#include <App.hh>
#include <MainFrame.hh>
#include <wx/wx.h>

wxIMPLEMENT_APP(App);

bool App::OnInit()
{
	MainFrame *mainFrame = new MainFrame("DotsAndBoxes");
	mainFrame->SetClientSize(400, 300);
	mainFrame->Center();
	mainFrame->Show();
	return true;
}