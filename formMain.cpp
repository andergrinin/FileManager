#include "formMain.h"

using namespace FileManager;
using namespace System;
using namespace System::Windows::Forms;

[MTAThreadAttribute]
int main(array <String^>^ args)
{
	Application::SetCompatibleTextRenderingDefault(false);
	Application::EnableVisualStyles();
	FileManager::formMain frmMain;
	Application::Run(% frmMain);
}