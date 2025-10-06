#include <MyAskDialog.hh>

MyAskDialog::MyAskDialog(wxWindow *parent, wxWindowID id,
                         const wxString &title,
                         Settings *settings,
                         const wxPoint &pos,
                         const wxSize &size,
                         long style,
                         const wxString &name) : wxDialog(parent, id, title, pos, size, style, name)
{
  newSettings = settings;

  wxBoxSizer *mainSizer = new wxBoxSizer(wxVERTICAL);

  // Create sizerPlayerType1 field
  wxBoxSizer *sizerPlayerType1 = new wxBoxSizer(wxHORIZONTAL);

  // Create sizerPlayerType2 field
  wxBoxSizer *sizerPlayerType2 = new wxBoxSizer(wxHORIZONTAL);

  wxArrayString choices;
  choices.Add("Persona");
  choices.Add("Facil");
  choices.Add("Intermedio");
  choices.Add("Dificil");

  options1 = new wxRadioBox(this, wxID_ANY, "Tipo de Jugador", wxPoint(100, 1), wxDefaultSize, choices, 1);
  sizerPlayerType1->Add(options1, 1);

  options2 = new wxRadioBox(this, wxID_ANY, "Tipo de Jugador", wxPoint(200, 1), wxDefaultSize, choices, 1);
  sizerPlayerType2->Add(options2, 1);

  mainSizer->Add(sizerPlayerType1);

  // crete gameOptions fiend
  wxBoxSizer *gameOptionsSize = new wxBoxSizer(wxHORIZONTAL);

  // create gameOptionsText label
  wxStaticText *gameOptionsText = new wxStaticText(this, wxID_ANY, "Opciones de Juego", wxPoint(50, 120));
  gameOptionsText->SetMinSize(wxSize(100, gameOptionsText->GetMinSize().y));
  gameOptionsSize->Add(gameOptionsText);
  mainSizer->Add(gameOptionsSize);

  // create rowTextSize find
  wxBoxSizer *rowTextSize = new wxBoxSizer(wxHORIZONTAL);

  // crete rowText label
  wxStaticText *rowText = new wxStaticText(this, wxID_ANY, "Filas", wxPoint(6, 135));
  rowText->SetMinSize(wxSize(100, rowText->GetMinSize().y));
  rowTextSize->Add(rowText);
  mainSizer->Add(rowTextSize);

  // create sliderRowSize find
  wxBoxSizer *sliderRowSize = new wxBoxSizer(wxHORIZONTAL);

  // create sliderRow label
  sliderRow = new wxSlider(this, wxID_ANY, 6, 2, 20, wxDefaultPosition, wxSize(370, -1), wxSL_VALUE_LABEL);
  sliderRowSize->Add(sliderRow);
  mainSizer->Add(sliderRowSize);

  // create colTextSize fiend
  wxBoxSizer *colTextSize = new wxBoxSizer(wxHORIZONTAL);

  // Cretae colText label
  wxStaticText *colText = new wxStaticText(this, wxID_ANY, "Columnas", wxPoint(6, 135));
  colTextSize->Add(colText);
  mainSizer->Add(colTextSize);

  // Crete sliderColSize find
  wxBoxSizer *sliderColSize = new wxBoxSizer(wxHORIZONTAL);

  // create sliderCol label
  sliderCol = new wxSlider(this, wxID_ANY, 6, 2, 20, wxDefaultPosition, wxSize(370, -1), wxSL_VALUE_LABEL);
  sliderColSize->Add(sliderCol);
  mainSizer->Add(sliderColSize);

  // create button field
  wxBoxSizer *findButton = new wxBoxSizer(wxHORIZONTAL);

  wxSizer *buttonSizer = CreateButtonSizer(wxOK | wxCANCEL);
  findButton->Add(buttonSizer);
  mainSizer->Add(findButton);

  SetSizer(mainSizer);
  SetMinSize(wxSize(400, 300));
  Fit();
}

void MyAskDialog::SetRows(wxCommandEvent &event)
{
  newSettings->SetRowTablero(sliderRow->GetValue());
}

void MyAskDialog::SetCols(wxCommandEvent &evt)
{
  newSettings->SetColTablero(sliderCol->GetValue());
}

void MyAskDialog::SetNivelJugador1(wxCommandEvent &event)
{
  // newSettings->SetNivelJugador1(options1->GetStrings());
}

void MyAskDialog::SetNivelJugador2(wxCommandEvent &event)
{
}