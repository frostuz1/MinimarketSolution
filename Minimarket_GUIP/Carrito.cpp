#include "Carrito.h"

using namespace System;
using namespace System::Windows::Forms;
[STAThreadAttribute]
void main(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	//POOInduction is your project name
	MinimarketGUIP::Carrito form;
	Application::Run(% form);
}