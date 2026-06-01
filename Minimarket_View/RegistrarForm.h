#pragma once

#include "PedidoDataLocal.h"
#include "PedidoForm.h"

namespace MinimarketView {

	using namespace System;
	using namespace System::Drawing;
	using namespace System::Windows::Forms;

	public ref class RegistrarForm : public System::Windows::Forms::Form
	{
	public:
		// Variable simple para evitar errores del diseñador con eventos personalizados.
		bool Regresar;

	public:
		RegistrarForm(void)
		{
			InitializeComponent();
			Regresar = false;
		}

	protected:
		~RegistrarForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::ComponentModel::Container^ components;

	private:
		System::Windows::Forms::DataGridView^ dgvPedidos;
		System::Windows::Forms::Button^ btnRegresar;
		System::Windows::Forms::Button^ btnEntregado;
		System::Windows::Forms::Label^ lblTitulo;

	private:
		System::Windows::Forms::DataGridViewTextBoxColumn^ colID;
		System::Windows::Forms::DataGridViewTextBoxColumn^ colNombre;
		System::Windows::Forms::DataGridViewTextBoxColumn^ colFecha;
		System::Windows::Forms::DataGridViewTextBoxColumn^ colEstado;
		System::Windows::Forms::DataGridViewButtonColumn^ colVerPedido;

#pragma region Windows Form Designer generated code

		void InitializeComponent(void)
		{
			this->components = gcnew System::ComponentModel::Container();

			this->dgvPedidos = gcnew System::Windows::Forms::DataGridView();
			this->btnRegresar = gcnew System::Windows::Forms::Button();
			this->btnEntregado = gcnew System::Windows::Forms::Button();
			this->lblTitulo = gcnew System::Windows::Forms::Label();

			this->colID = gcnew System::Windows::Forms::DataGridViewTextBoxColumn();
			this->colNombre = gcnew System::Windows::Forms::DataGridViewTextBoxColumn();
			this->colFecha = gcnew System::Windows::Forms::DataGridViewTextBoxColumn();
			this->colEstado = gcnew System::Windows::Forms::DataGridViewTextBoxColumn();
			this->colVerPedido = gcnew System::Windows::Forms::DataGridViewButtonColumn();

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
			this->lblTitulo->Location = System::Drawing::Point(30, 25);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(180, 32);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"Pedidos listos";

			// 
			// btnEntregado
			// 
			this->btnEntregado->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				10,
				System::Drawing::FontStyle::Bold,
				System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)
			);
			this->btnEntregado->Location = System::Drawing::Point(690, 25);
			this->btnEntregado->Name = L"btnEntregado";
			this->btnEntregado->Size = System::Drawing::Size(165, 35);
			this->btnEntregado->TabIndex = 1;
			this->btnEntregado->Text = L"Pedidos entregados";
			this->btnEntregado->UseVisualStyleBackColor = true;
			this->btnEntregado->Click += gcnew System::EventHandler(this, &RegistrarForm::btnEntregado_Click);

			// 
			// btnRegresar
			// 
			this->btnRegresar->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				10,
				System::Drawing::FontStyle::Bold,
				System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)
			);
			this->btnRegresar->Location = System::Drawing::Point(870, 25);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(120, 35);
			this->btnRegresar->TabIndex = 2;
			this->btnRegresar->Text = L"Regresar";
			this->btnRegresar->UseVisualStyleBackColor = true;
			this->btnRegresar->Click += gcnew System::EventHandler(this, &RegistrarForm::btnRegresar_Click);

			// 
			// dgvPedidos
			// 
			this->dgvPedidos->AllowUserToAddRows = false;
			this->dgvPedidos->AllowUserToDeleteRows = false;
			this->dgvPedidos->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::None;
			this->dgvPedidos->BackgroundColor = System::Drawing::Color::White;
			this->dgvPedidos->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;

			this->dgvPedidos->Columns->AddRange(gcnew cli::array<System::Windows::Forms::DataGridViewColumn^>(5) {
				this->colID,
					this->colNombre,
					this->colFecha,
					this->colEstado,
					this->colVerPedido
			});

			this->dgvPedidos->Location = System::Drawing::Point(20, 80);
			this->dgvPedidos->Name = L"dgvPedidos";
			this->dgvPedidos->ReadOnly = true;
			this->dgvPedidos->RowHeadersVisible = false;
			this->dgvPedidos->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvPedidos->Size = System::Drawing::Size(990, 460);
			this->dgvPedidos->TabIndex = 3;
			this->dgvPedidos->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &RegistrarForm::dgvPedidos_CellContentClick);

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
			this->colNombre->Width = 250;

			// 
			// colFecha
			// 
			this->colFecha->HeaderText = L"Fecha";
			this->colFecha->Name = L"DataTime";
			this->colFecha->ReadOnly = true;
			this->colFecha->Width = 200;

			// 
			// colEstado
			// 
			this->colEstado->HeaderText = L"Estado";
			this->colEstado->Name = L"Estado";
			this->colEstado->ReadOnly = true;
			this->colEstado->Width = 150;

			// 
			// colVerPedido
			// 
			this->colVerPedido->HeaderText = L"Ver Pedido";
			this->colVerPedido->Name = L"VerPedido";
			this->colVerPedido->ReadOnly = true;
			this->colVerPedido->Text = L"Ver mas";
			this->colVerPedido->UseColumnTextForButtonValue = true;
			this->colVerPedido->Width = 160;

			// 
			// RegistrarForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::WhiteSmoke;
			this->ClientSize = System::Drawing::Size(1054, 600);
			this->Controls->Add(this->lblTitulo);
			this->Controls->Add(this->btnEntregado);
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->dgvPedidos);
			this->Name = L"RegistrarForm";
			this->Text = L"Pedidos listos";
			this->Load += gcnew System::EventHandler(this, &RegistrarForm::RegistrarForm_Load);

			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvPedidos))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();
		}

#pragma endregion

	private:
		System::Void RegistrarForm_Load(System::Object^ sender, System::EventArgs^ e)
		{
			CargarPedidosListos();
		}

	private:
		void CargarPedidosListos()
		{
			this->dgvPedidos->Rows->Clear();

			for each (Pedido ^ pedido in PedidoDataLocal::ListarPorEstado(L"Listo"))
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
		System::Void dgvPedidos_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e)
		{
			if (e->RowIndex < 0 || e->ColumnIndex < 0)
			{
				return;
			}

			if (this->dgvPedidos->Columns[e->ColumnIndex]->Name == L"VerPedido")
			{
				int pedidoId = System::Int32::Parse(
					this->dgvPedidos->Rows[e->RowIndex]->Cells[L"ID"]->Value->ToString()
				);

				PedidoForm^ frm = gcnew PedidoForm(pedidoId);
				frm->ShowDialog();

				CargarPedidosListos();
			}
		}

	private:
		System::Void btnEntregado_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (this->dgvPedidos->SelectedRows->Count == 0)
			{
				System::Windows::Forms::MessageBox::Show(
					L"Seleccione un pedido por numero de orden para marcarlo como entregado.",
					L"Pedidos entregados",
					System::Windows::Forms::MessageBoxButtons::OK,
					System::Windows::Forms::MessageBoxIcon::Information
				);

				return;
			}

			int filaSeleccionada = this->dgvPedidos->SelectedRows[0]->Index;

			if (filaSeleccionada < 0)
			{
				return;
			}

			int pedidoId = System::Int32::Parse(
				this->dgvPedidos->Rows[filaSeleccionada]->Cells[L"ID"]->Value->ToString()
			);

			PedidoDataLocal::MarcarEntregado(pedidoId);
			CargarPedidosListos();

			System::Windows::Forms::MessageBox::Show(
				L"El pedido fue marcado como entregado y se retiro de todas las listas.",
				L"Pedidos entregados",
				System::Windows::Forms::MessageBoxButtons::OK,
				System::Windows::Forms::MessageBoxIcon::Information
			);
		}

	private:
		System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e)
		{
			this->Regresar = true;
			this->Close();
		}
	};
}