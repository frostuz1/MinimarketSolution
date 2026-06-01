#pragma once

#include "PedidoDataLocal.h"

namespace MinimarketView {

	using namespace System;
	using namespace System::Drawing;
	using namespace System::Windows::Forms;

	public ref class InicioForm : public System::Windows::Forms::Form
	{
	public:
		// Variables simples para evitar errores del diseñador con eventos personalizados.
		bool SolicitarPedidosListos;
		bool SolicitarPedidosProceso;
		bool SolicitarListadoClientes;

	public:
		InicioForm(void)
		{
			InitializeComponent();

			SolicitarPedidosListos = false;
			SolicitarPedidosProceso = false;
			SolicitarListadoClientes = false;
		}

	protected:
		~InicioForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::ComponentModel::Container^ components;

	private:
		System::Windows::Forms::Label^ lblTitulo;
		System::Windows::Forms::TextBox^ txtBuscar;
		System::Windows::Forms::DataGridView^ dgvPedidos;
		System::Windows::Forms::Button^ btnPedidosListos;
		System::Windows::Forms::Button^ btnPedidosProceso;
		System::Windows::Forms::Button^ btnListadoClientes;

	private:
		System::Windows::Forms::DataGridViewTextBoxColumn^ colID;
		System::Windows::Forms::DataGridViewTextBoxColumn^ colNombre;
		System::Windows::Forms::DataGridViewTextBoxColumn^ colFecha;
		System::Windows::Forms::DataGridViewTextBoxColumn^ colEstado;

#pragma region Windows Form Designer generated code

		void InitializeComponent(void)
		{
			this->components = gcnew System::ComponentModel::Container();

			this->lblTitulo = gcnew System::Windows::Forms::Label();
			this->txtBuscar = gcnew System::Windows::Forms::TextBox();
			this->dgvPedidos = gcnew System::Windows::Forms::DataGridView();

			this->btnPedidosListos = gcnew System::Windows::Forms::Button();
			this->btnPedidosProceso = gcnew System::Windows::Forms::Button();
			this->btnListadoClientes = gcnew System::Windows::Forms::Button();

			this->colID = gcnew System::Windows::Forms::DataGridViewTextBoxColumn();
			this->colNombre = gcnew System::Windows::Forms::DataGridViewTextBoxColumn();
			this->colFecha = gcnew System::Windows::Forms::DataGridViewTextBoxColumn();
			this->colEstado = gcnew System::Windows::Forms::DataGridViewTextBoxColumn();

			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvPedidos))->BeginInit();
			this->SuspendLayout();

			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				18,
				System::Drawing::FontStyle::Bold,
				System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)
			);
			this->lblTitulo->Location = System::Drawing::Point(20, 20);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(250, 32);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"Pedidos registrados";

			// 
			// txtBuscar
			// 
			this->txtBuscar->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				10,
				System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)
			);
			this->txtBuscar->ForeColor = System::Drawing::Color::Gray;
			this->txtBuscar->Location = System::Drawing::Point(700, 28);
			this->txtBuscar->Name = L"txtBuscar";
			this->txtBuscar->Size = System::Drawing::Size(300, 25);
			this->txtBuscar->TabIndex = 1;
			this->txtBuscar->Text = L"Buscar por nombre o estado...";
			this->txtBuscar->Enter += gcnew System::EventHandler(this, &InicioForm::txtBuscar_Enter);
			this->txtBuscar->Leave += gcnew System::EventHandler(this, &InicioForm::txtBuscar_Leave);
			this->txtBuscar->TextChanged += gcnew System::EventHandler(this, &InicioForm::txtBuscar_TextChanged);

			// 
			// btnPedidosListos
			// 
			this->btnPedidosListos->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnPedidosListos->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				10,
				System::Drawing::FontStyle::Bold,
				System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)
			);
			this->btnPedidosListos->Location = System::Drawing::Point(20, 75);
			this->btnPedidosListos->Name = L"btnPedidosListos";
			this->btnPedidosListos->Size = System::Drawing::Size(150, 35);
			this->btnPedidosListos->TabIndex = 2;
			this->btnPedidosListos->Text = L"Pedidos listos";
			this->btnPedidosListos->UseVisualStyleBackColor = true;
			this->btnPedidosListos->Click += gcnew System::EventHandler(this, &InicioForm::btnPedidosListos_Click);

			// 
			// btnPedidosProceso
			// 
			this->btnPedidosProceso->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnPedidosProceso->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				10,
				System::Drawing::FontStyle::Bold,
				System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)
			);
			this->btnPedidosProceso->Location = System::Drawing::Point(180, 75);
			this->btnPedidosProceso->Name = L"btnPedidosProceso";
			this->btnPedidosProceso->Size = System::Drawing::Size(180, 35);
			this->btnPedidosProceso->TabIndex = 3;
			this->btnPedidosProceso->Text = L"Pedidos en proceso";
			this->btnPedidosProceso->UseVisualStyleBackColor = true;
			this->btnPedidosProceso->Click += gcnew System::EventHandler(this, &InicioForm::btnPedidosProceso_Click);

			// 
			// btnListadoClientes
			// 
			this->btnListadoClientes->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnListadoClientes->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				10,
				System::Drawing::FontStyle::Bold,
				System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)
			);
			this->btnListadoClientes->Location = System::Drawing::Point(370, 75);
			this->btnListadoClientes->Name = L"btnListadoClientes";
			this->btnListadoClientes->Size = System::Drawing::Size(180, 35);
			this->btnListadoClientes->TabIndex = 4;
			this->btnListadoClientes->Text = L"Listado de clientes";
			this->btnListadoClientes->UseVisualStyleBackColor = true;
			this->btnListadoClientes->Click += gcnew System::EventHandler(this, &InicioForm::btnListadoClientes_Click);

			// 
			// dgvPedidos
			// 
			this->dgvPedidos->AllowUserToAddRows = false;
			this->dgvPedidos->AllowUserToDeleteRows = false;
			this->dgvPedidos->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::None;
			this->dgvPedidos->BackgroundColor = System::Drawing::Color::White;
			this->dgvPedidos->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;

			this->dgvPedidos->Columns->AddRange(gcnew cli::array<System::Windows::Forms::DataGridViewColumn^>(4) {
				this->colID,
					this->colNombre,
					this->colFecha,
					this->colEstado
			});

			this->dgvPedidos->Location = System::Drawing::Point(20, 130);
			this->dgvPedidos->Name = L"dgvPedidos";
			this->dgvPedidos->ReadOnly = true;
			this->dgvPedidos->RowHeadersVisible = false;
			this->dgvPedidos->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvPedidos->Size = System::Drawing::Size(990, 410);
			this->dgvPedidos->TabIndex = 5;

			// 
			// colID
			// 
			this->colID->HeaderText = L"Numero de orden";
			this->colID->Name = L"ID";
			this->colID->ReadOnly = true;
			this->colID->Width = 130;

			// 
			// colNombre
			// 
			this->colNombre->HeaderText = L"Nombre";
			this->colNombre->Name = L"Nombre";
			this->colNombre->ReadOnly = true;
			this->colNombre->Width = 300;

			// 
			// colFecha
			// 
			this->colFecha->HeaderText = L"Fecha";
			this->colFecha->Name = L"DataTime";
			this->colFecha->ReadOnly = true;
			this->colFecha->Width = 220;

			// 
			// colEstado
			// 
			this->colEstado->HeaderText = L"Estado";
			this->colEstado->Name = L"Estado";
			this->colEstado->ReadOnly = true;
			this->colEstado->Width = 180;

			// 
			// InicioForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::WhiteSmoke;
			this->ClientSize = System::Drawing::Size(1054, 600);
			this->Controls->Add(this->lblTitulo);
			this->Controls->Add(this->txtBuscar);
			this->Controls->Add(this->btnPedidosListos);
			this->Controls->Add(this->btnPedidosProceso);
			this->Controls->Add(this->btnListadoClientes);
			this->Controls->Add(this->dgvPedidos);
			this->Name = L"InicioForm";
			this->Text = L"Inicio";
			this->Load += gcnew System::EventHandler(this, &InicioForm::InicioForm_Load);

			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvPedidos))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();
		}

#pragma endregion

	private:
		System::Void InicioForm_Load(System::Object^ sender, System::EventArgs^ e)
		{
			CargarPedidos();
		}

	private:
		void CargarPedidos()
		{
			this->dgvPedidos->Rows->Clear();

			for each (Pedido ^ pedido in PedidoDataLocal::ListarTodosNoEntregados())
			{
				this->dgvPedidos->Rows->Add(
					pedido->Id.ToString(),
					pedido->NombreCliente,
					pedido->Fecha.ToString(L"dd/MM/yyyy HH:mm"),
					pedido->EstadoGeneral
				);
			}
		}

	private:
		System::Void txtBuscar_Enter(System::Object^ sender, System::EventArgs^ e)
		{
			if (this->txtBuscar->Text == L"Buscar por nombre o estado...")
			{
				this->txtBuscar->Text = L"";
				this->txtBuscar->ForeColor = System::Drawing::Color::Black;
			}
		}

	private:
		System::Void txtBuscar_Leave(System::Object^ sender, System::EventArgs^ e)
		{
			if (this->txtBuscar->Text == L"")
			{
				this->txtBuscar->Text = L"Buscar por nombre o estado...";
				this->txtBuscar->ForeColor = System::Drawing::Color::Gray;
			}
		}

	private:
		System::Void txtBuscar_TextChanged(System::Object^ sender, System::EventArgs^ e)
		{
			System::String^ texto = this->txtBuscar->Text->ToLower();

			bool placeholder =
				texto == L"buscar por nombre o estado..." ||
				texto == L"";

			for each (System::Windows::Forms::DataGridViewRow ^ fila in this->dgvPedidos->Rows)
			{
				if (fila->IsNewRow)
				{
					continue;
				}

				if (placeholder)
				{
					fila->Visible = true;
					continue;
				}

				System::String^ nombre = L"";
				System::String^ estado = L"";

				if (fila->Cells[L"Nombre"]->Value != nullptr)
				{
					nombre = fila->Cells[L"Nombre"]->Value->ToString()->ToLower();
				}

				if (fila->Cells[L"Estado"]->Value != nullptr)
				{
					estado = fila->Cells[L"Estado"]->Value->ToString()->ToLower();
				}

				fila->Visible = nombre->Contains(texto) || estado->Contains(texto);
			}
		}

	private:
		System::Void btnPedidosListos_Click(System::Object^ sender, System::EventArgs^ e)
		{
			this->SolicitarPedidosListos = true;
			this->Close();
		}

	private:
		System::Void btnPedidosProceso_Click(System::Object^ sender, System::EventArgs^ e)
		{
			this->SolicitarPedidosProceso = true;
			this->Close();
		}

	private:
		System::Void btnListadoClientes_Click(System::Object^ sender, System::EventArgs^ e)
		{
			this->SolicitarListadoClientes = true;
			this->Close();
		}
	};
}