#ifndef MYASKDIALOG_HH
#define MYASKDIALOG_HH

#include <wx/wxprec.h>

#ifndef WX_PRECOMP
#include <wx/wx.h>
#endif

#include "Settings.hh"

class MyAskDialog : public wxDialog
{
public:
  // Constructor MyAskDialog.
  MyAskDialog(wxWindow *parent, wxWindowID id,
              const wxString &title,
              Settings *newSettings,
              const wxPoint &pos = wxDefaultPosition,
              const wxSize &size = wxDefaultSize,
              long style = wxDEFAULT_DIALOG_STYLE,
              const wxString &name = wxASCII_STR(wxDialogNameStr));
  void SetRows(wxCommandEvent &event);
  void SetCols(wxCommandEvent &event);
  void SetNivelJugador1(wxCommandEvent &event);
  void SetNivelJugador2(wxCommandEvent &event);

private:
  wxRadioBox *options1 = nullptr;
  wxRadioBox *options2 = nullptr;
  wxSlider *sliderRow = nullptr;
  wxSlider *sliderCol = nullptr;
  Settings *newSettings = nullptr;
};

#endif