#include "Music.h"
#include "BaseDatos.h"


using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    AppMusicL::Music form;
    Application::Run(% form);

    return 0;
}