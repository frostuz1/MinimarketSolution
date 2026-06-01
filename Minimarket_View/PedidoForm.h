#pragma once

#include "PedidoDataLocal.h"

namespace MinimarketView {

	using namespace System;
	using namespace System::Drawing;
	using namespace System::Windows::Forms;

	public ref class PedidoForm : public System::Windows::Forms::Form
	{
	private:
		int pedidoId;

	private:
		System::ComponentModel::Container^ components;

	private:
		System::Windows::Forms::Label^ lblTitulo;
		System::Windows::Forms::Label^ lblCliente;
		System::Windows::Forms::Label^ lblOrden;
		System::Windows::Forms::DataGridView^ dgvProductos;
		System::Windows::Forms::Button^ btnListo;

	private:
		System::Windows::Forms::DataGridViewTextBoxColumn^ colProducto;
		System::Windows::Forms::DataGridViewTextBoxColumn^ colCantidad;
		System::Windows::Forms::DataGridViewComboBoxColumn^ colEstado;
		System::Windows::Forms::DataGridViewTextBoxColumn^ colCheck;

	public:
		// Constructor vacio necesario para que Visual Studio pueda abrir el diseñador.
		PedidoForm(void)
		{
			pedidoId = 0;
			InitializeComponent();
		}

	public:
		// Constructor usado cuando abres la ventana desde Ver mas.
		PedidoForm(int idPedido)
		{
			pedidoId = idPedido;
			InitializeComponent();
		}

	protected:
		~PedidoForm()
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
			this->components = gcnew System::ComponentModel::Container();

			this->lblTitulo = gcnew System::Windows::Forms::Label();
			this->lblCliente = gcnew System::Windows::Forms::Label();
			this->lblOrden = gcnew System::Windows::Forms::Label();
			this->dgvProductos = gcnew System::Windows::Forms::DataGridView();
			this->btnListo = gcnew System::Windows::Forms::Button();

			this->colProducto = gcnew System::Windows::Forms::DataGridViewTextBoxColumn();
			this->colCantidad = gcnew System::Windows::Forms::DataGridViewTextBoxColumn();
			this->colEstado = gcnew System::Windows::Forms::DataGridViewComboBoxColumn();
			this->colCheck = gcnew System::Windows::Forms::DataGridViewTextBoxColumn();

			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvProductos))->BeginInit();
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
			this->lblTitulo->Size = System::Drawing::Size(225, 32);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"Detalle del pedido";

			// 
			// lblCliente
			// 
			this->lblCliente->AutoSize = true;
			this->lblCliente->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				11,
				System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)
			);
			this->lblCliente->Location = System::Drawing::Point(35, 75);
			this->lblCliente->Name = L"lblCliente";
			this->lblCliente->Size = System::Drawing::Size(60, 20);
			this->lblCliente->TabIndex = 1;
			this->lblCliente->Text = L"Cliente:";

			// 
			// lblOrden
			// 
			this->lblOrden->AutoSize = true;
			this->lblOrden->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				11,
				System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)
			);
			this->lblOrden->Location = System::Drawing::Point(35, 105);
			this->lblOrden->Name = L"lblOrden";
			this->lblOrden->Size = System::Drawing::Size(135, 20);
			this->lblOrden->TabIndex = 2;
			this->lblOrden->Text = L"Numero de orden:";

			// 
			// dgvProductos
			// 
			this->dgvProductos->AllowUserToAddRows = false;
			this->dgvProductos->AllowUserToDeleteRows = false;
			this->dgvProductos->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvProductos->BackgroundColor = System::Drawing::Color::White;
			this->dgvProductos->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;

			this->dgvProductos->Columns->AddRange(gcnew cli::array<System::Windows::Forms::DataGridViewColumn^>(4) {
				this->colProducto,
					this->colCantidad,
					this->colEstado,
					this->colCheck
			});

			this->dgvProductos->Location = System::Drawing::Point(35, 150);
			this->dgvProductos->Name = L"dgvProductos";
			this->dgvProductos->RowHeadersVisible = false;
			this->dgvProductos->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvProductos->Size = System::Drawing::Size(710, 280);
			this->dgvProductos->TabIndex = 3;
			this->dgvProductos->CellValueChanged += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &PedidoForm::dgvProductos_CellValueChanged);
			this->dgvProductos->CurrentCellDirtyStateChanged += gcnew System::EventHandler(this, &PedidoForm::dgvProductos_CurrentCellDirtyStateChanged);

			// 
			// colProducto
			// 
			this->colProducto->HeaderText = L"Producto";
			this->colProducto->Name = L"Producto";
			this->colProducto->ReadOnly = true;

			// 
			// colCantidad
			// 
			this->colCantidad->HeaderText = L"Cantidad";
			this->colCantidad->Name = L"Cantidad";
			this->colCantidad->ReadOnly = true;

			// 
			// colEstado
			// 
			this->colEstado->HeaderText = L"Estado";
			this->colEstado->Name = L"Estado";
			this->colEstado->Items->AddRange(gcnew cli::array<System::Object^>(2) {
				L"Listo",
					L"En proceso"
			});

			// 
			// colCheck
			// 
			this->colCheck->HeaderText = L"Check / X";
			this->colCheck->Name = L"Check";
			this->colCheck->ReadOnly = true;

			// 
			// btnListo
			// 
			this->btnListo->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				12,
				System::Drawing::FontStyle::Bold,
				System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)
			);
			this->btnListo->ForeColor = System::Drawing::Color::White;
			this->btnListo->Location = System::Drawing::Point(580, 455);
			this->btnListo->Name = L"btnListo";
			this->btnListo->Size = System::Drawing::Size(165, 45);
			this->btnListo->TabIndex = 4;
			this->btnListo->Text = L"LISTO";
			this->btnListo->UseVisualStyleBackColor = false;
			this->btnListo->Click += gcnew System::EventHandler(this, &PedidoForm::btnListo_Click);

			// 
			// PedidoForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::WhiteSmoke;
			this->ClientSize = System::Drawing::Size(800, 560);
			this->Controls->Add(this->lblTitulo);
			this->Controls->Add(this->lblCliente);
			this->Controls->Add(this->lblOrden);
			this->Controls->Add(this->dgvProductos);
			this->Controls->Add(this->btnListo);
			this->Name = L"PedidoForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Pedido";
			this->Load += gcnew System::EventHandler(this, &PedidoForm::PedidoForm_Load);

			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvProductos))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();
		}

#pragma endregion

	private:
		System::Void PedidoForm_Load(System::Object^ sender, System::EventArgs^ e)
		{
			if (pedidoId == 0)
			{
				// Esto evita errores cuando el formulario se abre desde el diseñador.
				this->lblCliente->Text = L"Cliente: ";
				this->lblOrden->Text = L"Numero de orden: ";
				this->btnListo->BackColor = System::Drawing::Color::Firebrick;
				return;
			}

			CargarPedido();
		}

	private:
		void CargarPedido()
		{
			Pedido^ pedido = PedidoDataLocal::BuscarPorId(pedidoId);

			if (pedido == nullptr)
			{
				System::Windows::Forms::MessageBox::Show(L"No se encontro el pedido.");
				this->Close();
				return;
			}

			this->lblCliente->Text = L"Cliente: " + pedido->NombreCliente;
			this->lblOrden->Text = L"Numero de orden: " + pedido->Id.ToString();

			this->dgvProductos->Rows->Clear();

			for each (ProductoPedido ^ producto in pedido->Productos)
			{
				System::String^ check = producto->Estado == L"Listo" ? L"OK" : L"X";

				this->dgvProductos->Rows->Add(
					producto->Nombre,
					producto->Cantidad.ToString(),
					producto->Estado,
					check
				);
			}

			ActualizarBotonListo();
		}

	private:
		void ActualizarBotonListo()
		{
			bool todosListos = PedidoDataLocal::TodosProductosListos(pedidoId);

			if (todosListos)
			{
				this->btnListo->BackColor = System::Drawing::Color::SeaGreen;
			}
			else
			{
				this->btnListo->BackColor = System::Drawing::Color::Firebrick;
			}
		}

	private:
		void GuardarCambioProducto(int rowIndex)
		{
			if (rowIndex < 0 || rowIndex >= this->dgvProductos->Rows->Count)
			{
				return;
			}

			System::Object^ valor = this->dgvProductos->Rows[rowIndex]->Cells[L"Estado"]->Value;

			if (valor == nullptr)
			{
				return;
			}

			System::String^ estado = valor->ToString();

			PedidoDataLocal::CambiarEstadoProducto(pedidoId, rowIndex, estado);

			if (estado == L"Listo")
			{
				this->dgvProductos->Rows[rowIndex]->Cells[L"Check"]->Value = L"OK";
			}
			else
			{
				this->dgvProductos->Rows[rowIndex]->Cells[L"Check"]->Value = L"X";
			}

			ActualizarBotonListo();
		}

	private:
		System::Void dgvProductos_CurrentCellDirtyStateChanged(System::Object^ sender, System::EventArgs^ e)
		{
			if (this->dgvProductos->IsCurrentCellDirty)
			{
				this->dgvProductos->CommitEdit(System::Windows::Forms::DataGridViewDataErrorContexts::Commit);
			}
		}

	private:
		System::Void dgvProductos_CellValueChanged(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e)
		{
			if (e->RowIndex >= 0 && e->ColumnIndex >= 0)
			{
				if (this->dgvProductos->Columns[e->ColumnIndex]->Name == L"Estado")
				{
					GuardarCambioProducto(e->RowIndex);
				}
			}
		}

	private:
		System::Void btnListo_Click(System::Object^ sender, System::EventArgs^ e)
		{
			// El boton LISTO ya NO elimina el pedido.
			// Solo cierra la ventana despues de guardar los cambios.
			this->Close();
		}
	};
}