#include "MyForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThread]
int main(array<String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	LB233EX::MyForm^ form = gcnew LB233EX::MyForm();

	Application::Run(form);

	return 0;
}