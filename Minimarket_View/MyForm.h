#pragma once

#include "PedidoDataLocal.h"
#include "InicioForm.h"
#include "RegistrarForm.h"
#include "EliminarForm.h"
#include "ListadoPersonalForm.h"

namespace MinimarketView {

	using namespace System;
	using namespace System::Drawing;
	using namespace System::Windows::Forms;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	private:
		System::ComponentModel::Container^ components;

	private:
		System::Windows::Forms::Panel^ panelMenu;
		System::Windows::Forms::Panel^ panelControl;
		System::Windows::Forms::Button^ buttonInicio;
		System::Windows::Forms::Button^ buttonPedidosListos;
		System::Windows::Forms::Button^ buttonPedidosProceso;
		System::Windows::Forms::Button^ buttonListadoClientes;
		System::Windows::Forms::Button^ buttonSalir;
		System::Windows::Forms::Label^ lblTitulo;

	public:
		MyForm(void)
		{
			InitializeComponent();
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}

#pragma region Windows Form Designer generated code

	private:
		void InitializeComponent(void)
		{
			this->panelMenu = (gcnew System::Windows::Forms::Panel());
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->buttonInicio = (gcnew System::Windows::Forms::Button());
			this->buttonPedidosListos = (gcnew System::Windows::Forms::Button());
			this->buttonPedidosProceso = (gcnew System::Windows::Forms::Button());
			this->buttonListadoClientes = (gcnew System::Windows::Forms::Button());
			this->buttonSalir = (gcnew System::Windows::Forms::Button());
			this->panelControl = (gcnew System::Windows::Forms::Panel());
			this->panelMenu->SuspendLayout();
			this->SuspendLayout();
			// 
			// panelMenu
			// 
			this->panelMenu->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left));
			this->panelMenu->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(18)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->panelMenu->Controls->Add(this->lblTitulo);
			this->panelMenu->Controls->Add(this->buttonInicio);
			this->panelMenu->Controls->Add(this->buttonPedidosListos);
			this->panelMenu->Controls->Add(this->buttonPedidosProceso);
			this->panelMenu->Controls->Add(this->buttonListadoClientes);
			this->panelMenu->Controls->Add(this->buttonSalir);
			this->panelMenu->Location = System::Drawing::Point(0, 0);
			this->panelMenu->Name = L"panelMenu";
			this->panelMenu->Size = System::Drawing::Size(280, 691);
			this->panelMenu->TabIndex = 1;
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitulo->ForeColor = System::Drawing::Color::White;
			this->lblTitulo->Location = System::Drawing::Point(35, 35);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(145, 32);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"VENDEDOR";
			// 
			// buttonInicio
			// 
			this->buttonInicio->BackColor = System::Drawing::Color::Transparent;
			this->buttonInicio->Cursor = System::Windows::Forms::Cursors::Hand;
			this->buttonInicio->FlatAppearance->BorderSize = 0;
			this->buttonInicio->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->buttonInicio->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->buttonInicio->ForeColor = System::Drawing::Color::White;
			this->buttonInicio->Location = System::Drawing::Point(0, 120);
			this->buttonInicio->Name = L"buttonInicio";
			this->buttonInicio->Padding = System::Windows::Forms::Padding(25, 0, 0, 0);
			this->buttonInicio->Size = System::Drawing::Size(280, 55);
			this->buttonInicio->TabIndex = 1;
			this->buttonInicio->Text = L"Inicio";
			this->buttonInicio->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->buttonInicio->UseVisualStyleBackColor = false;
			this->buttonInicio->Click += gcnew System::EventHandler(this, &MyForm::buttonInicio_Click);
			// 
			// buttonPedidosListos
			// 
			this->buttonPedidosListos->BackColor = System::Drawing::Color::Transparent;
			this->buttonPedidosListos->Cursor = System::Windows::Forms::Cursors::Hand;
			this->buttonPedidosListos->FlatAppearance->BorderSize = 0;
			this->buttonPedidosListos->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->buttonPedidosListos->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->buttonPedidosListos->ForeColor = System::Drawing::Color::White;
			this->buttonPedidosListos->Location = System::Drawing::Point(0, 185);
			this->buttonPedidosListos->Name = L"buttonPedidosListos";
			this->buttonPedidosListos->Padding = System::Windows::Forms::Padding(25, 0, 0, 0);
			this->buttonPedidosListos->Size = System::Drawing::Size(280, 55);
			this->buttonPedidosListos->TabIndex = 2;
			this->buttonPedidosListos->Text = L"Pedidos listos";
			this->buttonPedidosListos->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->buttonPedidosListos->UseVisualStyleBackColor = false;
			this->buttonPedidosListos->Click += gcnew System::EventHandler(this, &MyForm::buttonPedidosListos_Click);
			// 
			// buttonPedidosProceso
			// 
			this->buttonPedidosProceso->BackColor = System::Drawing::Color::Transparent;
			this->buttonPedidosProceso->Cursor = System::Windows::Forms::Cursors::Hand;
			this->buttonPedidosProceso->FlatAppearance->BorderSize = 0;
			this->buttonPedidosProceso->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->buttonPedidosProceso->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->buttonPedidosProceso->ForeColor = System::Drawing::Color::White;
			this->buttonPedidosProceso->Location = System::Drawing::Point(0, 250);
			this->buttonPedidosProceso->Name = L"buttonPedidosProceso";
			this->buttonPedidosProceso->Padding = System::Windows::Forms::Padding(25, 0, 0, 0);
			this->buttonPedidosProceso->Size = System::Drawing::Size(280, 55);
			this->buttonPedidosProceso->TabIndex = 3;
			this->buttonPedidosProceso->Text = L"Pedidos en proceso";
			this->buttonPedidosProceso->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->buttonPedidosProceso->UseVisualStyleBackColor = false;
			this->buttonPedidosProceso->Click += gcnew System::EventHandler(this, &MyForm::buttonPedidosProceso_Click);
			// 
			// buttonListadoClientes
			// 
			this->buttonListadoClientes->BackColor = System::Drawing::Color::Transparent;
			this->buttonListadoClientes->Cursor = System::Windows::Forms::Cursors::Hand;
			this->buttonListadoClientes->FlatAppearance->BorderSize = 0;
			this->buttonListadoClientes->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->buttonListadoClientes->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->buttonListadoClientes->ForeColor = System::Drawing::Color::White;
			this->buttonListadoClientes->Location = System::Drawing::Point(0, 315);
			this->buttonListadoClientes->Name = L"buttonListadoClientes";
			this->buttonListadoClientes->Padding = System::Windows::Forms::Padding(25, 0, 0, 0);
			this->buttonListadoClientes->Size = System::Drawing::Size(280, 55);
			this->buttonListadoClientes->TabIndex = 4;
			this->buttonListadoClientes->Text = L"Listado de clientes";
			this->buttonListadoClientes->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->buttonListadoClientes->UseVisualStyleBackColor = false;
			this->buttonListadoClientes->Click += gcnew System::EventHandler(this, &MyForm::buttonListadoClientes_Click);
			// 
			// buttonSalir
			// 
			this->buttonSalir->BackColor = System::Drawing::Color::Transparent;
			this->buttonSalir->Cursor = System::Windows::Forms::Cursors::Hand;
			this->buttonSalir->FlatAppearance->BorderSize = 0;
			this->buttonSalir->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->buttonSalir->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->buttonSalir->ForeColor = System::Drawing::Color::White;
			this->buttonSalir->Location = System::Drawing::Point(0, 590);
			this->buttonSalir->Name = L"buttonSalir";
			this->buttonSalir->Padding = System::Windows::Forms::Padding(25, 0, 0, 0);
			this->buttonSalir->Size = System::Drawing::Size(280, 55);
			this->buttonSalir->TabIndex = 5;
			this->buttonSalir->Text = L"Salir";
			this->buttonSalir->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
			this->buttonSalir->UseVisualStyleBackColor = false;
			this->buttonSalir->Click += gcnew System::EventHandler(this, &MyForm::buttonSalir_Click);
			// 
			// panelControl
			// 
			this->panelControl->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panelControl->BackColor = System::Drawing::Color::WhiteSmoke;
			this->panelControl->Location = System::Drawing::Point(280, 0);
			this->panelControl->Name = L"panelControl";
			this->panelControl->Size = System::Drawing::Size(1054, 691);
			this->panelControl->TabIndex = 0;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1334, 691);
			this->Controls->Add(this->panelControl);
			this->Controls->Add(this->panelMenu);
			this->MinimumSize = System::Drawing::Size(1100, 650);
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Inicio";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->panelMenu->ResumeLayout(false);
			this->panelMenu->PerformLayout();
			this->ResumeLayout(false);

		}

#pragma endregion

	private:
		System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e)
		{
			// Datos de prueba eliminables.
			// Cuando unas el GUI a otro proyecto, puedes quitar esta linea
			// y reemplazar PedidoDataLocal por tu propia fuente de datos.
			PedidoDataLocal::InicializarDatosPrueba();

			AbrirInicio();
		}

	private:
		void AbrirFormulario(System::Windows::Forms::Form^ formulario)
		{
			this->panelControl->Controls->Clear();

			formulario->TopLevel = false;

			// Equivale a FormBorderStyle::None.
			// Se usa static_cast para evitar errores del diseñador de C++/CLI.
			formulario->FormBorderStyle =
				static_cast<System::Windows::Forms::FormBorderStyle>(0);

			formulario->Dock = System::Windows::Forms::DockStyle::Fill;

			this->panelControl->Controls->Add(formulario);
			formulario->Show();
		}

	private:
		void AbrirInicio()
		{
			InicioForm^ frm = gcnew InicioForm();

			frm->FormClosed += gcnew System::Windows::Forms::FormClosedEventHandler(
				this,
				&MyForm::InicioForm_Cerrado
			);

			AbrirFormulario(frm);
		}

	private:
		void AbrirPedidosListos()
		{
			RegistrarForm^ frm = gcnew RegistrarForm();
			AbrirFormulario(frm);
		}

	private:
		void AbrirPedidosProceso()
		{
			EliminarForm^ frm = gcnew EliminarForm();
			AbrirFormulario(frm);
		}

	private:
		void AbrirListadoClientes()
		{
			ListadoPersonalForm^ frm = gcnew ListadoPersonalForm();
			AbrirFormulario(frm);
		}

	private:
		System::Void InicioForm_Cerrado(System::Object^ sender, System::Windows::Forms::FormClosedEventArgs^ e)
		{
			InicioForm^ frm = dynamic_cast<InicioForm^>(sender);

			if (frm == nullptr)
			{
				return;
			}

			if (frm->SolicitarPedidosListos)
			{
				AbrirPedidosListos();
			}
			else if (frm->SolicitarPedidosProceso)
			{
				AbrirPedidosProceso();
			}
			else if (frm->SolicitarListadoClientes)
			{
				AbrirListadoClientes();
			}
		}

	private:
		System::Void buttonInicio_Click(System::Object^ sender, System::EventArgs^ e)
		{
			AbrirInicio();
		}

	private:
		System::Void buttonPedidosListos_Click(System::Object^ sender, System::EventArgs^ e)
		{
			AbrirPedidosListos();
		}

	private:
		System::Void buttonPedidosProceso_Click(System::Object^ sender, System::EventArgs^ e)
		{
			AbrirPedidosProceso();
		}

	private:
		System::Void buttonListadoClientes_Click(System::Object^ sender, System::EventArgs^ e)
		{
			AbrirListadoClientes();
		}

	private:
		System::Void buttonSalir_Click(System::Object^ sender, System::EventArgs^ e)
		{
			this->Close();
		}
	};
}