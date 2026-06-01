#pragma once

namespace MinimarketView {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Collections::Generic;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class EstadoPedidoUsuario : public System::Windows::Forms::Form
	{
	public:

		enum class EstadoPedido {
			EnEspera = 0,
			EnProceso = 1,
			Atendido = 2
		};

		ref class Pedido {
		public:
			int idPedido;
			String^ descripcion;
			EstadoPedido estado;

			Pedido(int id, String^ desc, EstadoPedido est) {
				idPedido = id;
				descripcion = desc;
				estado = est;
			}
		};

		EstadoPedidoUsuario(void)
		{
			InitializeComponent();
		}

		EstadoPedidoUsuario(System::Windows::Forms::Form^ anterior)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//


			formAnterior = anterior;

		}

	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::FlowLayoutPanel^ flowLayoutPanel1;
	private: System::Windows::Forms::Button^ button1;

	private: System::Windows::Forms::Form^ formAnterior;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code

		void InitializeComponent(void)
		{
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->flowLayoutPanel1 = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->panel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(35)), static_cast<System::Int32>(static_cast<System::Byte>(82)),
				static_cast<System::Int32>(static_cast<System::Byte>(124)));
			this->panel1->Controls->Add(this->button1);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(773, 80);
			this->panel1->TabIndex = 0;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::White;
			this->label1->Location = System::Drawing::Point(25, 23);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(223, 32);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Estado de pedidos";
			// 
			// flowLayoutPanel1
			// 
			this->flowLayoutPanel1->AutoScroll = true;
			this->flowLayoutPanel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(245)),
				static_cast<System::Int32>(static_cast<System::Byte>(247)), static_cast<System::Int32>(static_cast<System::Byte>(250)));
			this->flowLayoutPanel1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->flowLayoutPanel1->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
			this->flowLayoutPanel1->Location = System::Drawing::Point(0, 80);
			this->flowLayoutPanel1->Name = L"flowLayoutPanel1";
			this->flowLayoutPanel1->Padding = System::Windows::Forms::Padding(25);
			this->flowLayoutPanel1->Size = System::Drawing::Size(773, 427);
			this->flowLayoutPanel1->TabIndex = 1;
			this->flowLayoutPanel1->WrapContents = false;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(647, 32);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 23);
			this->button1->TabIndex = 1;
			this->button1->Text = L"Volver";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &EstadoPedidoUsuario::button1_Click);
			// 
			// EstadoPedidoUsuario
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(773, 507);
			this->Controls->Add(this->flowLayoutPanel1);
			this->Controls->Add(this->panel1);
			this->MinimumSize = System::Drawing::Size(750, 500);
			this->Name = L"EstadoPedidoUsuario";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Estado de pedidos";
			this->Load += gcnew System::EventHandler(this, &EstadoPedidoUsuario::EstadoPedidoUsuario_Load);
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);

		}

#pragma endregion

	private:

		bool PasoActivo(EstadoPedido estadoActual, EstadoPedido paso)
		{
			return ((int)estadoActual >= (int)paso);
		}

		String^ ObtenerTextoEstado(EstadoPedido estado)
		{
			if (estado == EstadoPedido::EnEspera)
				return L"En espera";

			if (estado == EstadoPedido::EnProceso)
				return L"En proceso";

			return L"Atendido";
		}

		Label^ CrearPunto(bool activo, int x, int y)
		{
			Label^ punto = gcnew Label();

			punto->Text = L"●";
			punto->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				24,
				System::Drawing::FontStyle::Bold
			);

			if (activo)
				punto->ForeColor = System::Drawing::Color::FromArgb(46, 204, 113);
			else
				punto->ForeColor = System::Drawing::Color::LightGray;

			punto->AutoSize = true;
			punto->Location = System::Drawing::Point(x, y);

			return punto;
		}

		Label^ CrearTextoPaso(String^ texto, bool activo, int x, int y)
		{
			Label^ label = gcnew Label();

			label->Text = texto;
			label->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				9,
				System::Drawing::FontStyle::Bold
			);

			if (activo)
				label->ForeColor = System::Drawing::Color::FromArgb(40, 40, 40);
			else
				label->ForeColor = System::Drawing::Color::Gray;

			label->AutoSize = true;
			label->Location = System::Drawing::Point(x, y);

			return label;
		}

		Panel^ CrearLinea(bool activo, int x, int y, int ancho)
		{
			Panel^ linea = gcnew Panel();

			linea->Location = System::Drawing::Point(x, y);
			linea->Size = System::Drawing::Size(ancho, 4);

			if (activo)
				linea->BackColor = System::Drawing::Color::FromArgb(46, 204, 113);
			else
				linea->BackColor = System::Drawing::Color::LightGray;

			return linea;
		}

		Panel^ CrearTarjetaPedido(Pedido^ pedido)
		{
			Panel^ card = gcnew Panel();

			card->Width = this->flowLayoutPanel1->ClientSize.Width - 60;

			if (card->Width < 650)
				card->Width = 650;

			card->Height = 165;
			card->BackColor = System::Drawing::Color::White;
			card->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			card->Margin = System::Windows::Forms::Padding(0, 0, 0, 18);

			Label^ lblPedido = gcnew Label();
			lblPedido->Text = L"Pedido #" + pedido->idPedido.ToString();
			lblPedido->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				12,
				System::Drawing::FontStyle::Bold
			);
			lblPedido->ForeColor = System::Drawing::Color::FromArgb(35, 82, 124);
			lblPedido->AutoSize = true;
			lblPedido->Location = System::Drawing::Point(20, 15);

			Label^ lblDescripcion = gcnew Label();
			lblDescripcion->Text = L"Productos: " + pedido->descripcion;
			lblDescripcion->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				9,
				System::Drawing::FontStyle::Regular
			);
			lblDescripcion->ForeColor = System::Drawing::Color::DimGray;
			lblDescripcion->AutoSize = true;
			lblDescripcion->Location = System::Drawing::Point(20, 47);

			Label^ lblEstado = gcnew Label();
			lblEstado->Text = L"Estado actual: " + ObtenerTextoEstado(pedido->estado);
			lblEstado->Font = gcnew System::Drawing::Font(
				L"Segoe UI",
				9,
				System::Drawing::FontStyle::Bold
			);
			lblEstado->ForeColor = System::Drawing::Color::FromArgb(80, 80, 80);
			lblEstado->AutoSize = true;
			lblEstado->Location = System::Drawing::Point(20, 72);

			int x1 = 70;
			int x2 = card->Width / 2 - 15;
			int x3 = card->Width - 150;

			int yPunto = 92;
			int yTexto = 130;
			int yLinea = 110;

			bool esperaActiva = PasoActivo(pedido->estado, EstadoPedido::EnEspera);
			bool procesoActivo = PasoActivo(pedido->estado, EstadoPedido::EnProceso);
			bool atendidoActivo = PasoActivo(pedido->estado, EstadoPedido::Atendido);

			card->Controls->Add(CrearPunto(esperaActiva, x1, yPunto));
			card->Controls->Add(CrearPunto(procesoActivo, x2, yPunto));
			card->Controls->Add(CrearPunto(atendidoActivo, x3, yPunto));

			card->Controls->Add(CrearLinea(procesoActivo, x1 + 42, yLinea, x2 - x1 - 45));
			card->Controls->Add(CrearLinea(atendidoActivo, x2 + 42, yLinea, x3 - x2 - 45));

			card->Controls->Add(CrearTextoPaso(L"En espera", esperaActiva, x1 - 20, yTexto));
			card->Controls->Add(CrearTextoPaso(L"En proceso", procesoActivo, x2 - 25, yTexto));
			card->Controls->Add(CrearTextoPaso(L"Atendido", atendidoActivo, x3 - 18, yTexto));

			card->Controls->Add(lblPedido);
			card->Controls->Add(lblDescripcion);
			card->Controls->Add(lblEstado);

			return card;
		}

		void CargarPedidosUsuario()
		{
			this->flowLayoutPanel1->Controls->Clear();

			List<Pedido^>^ pedidos = gcnew List<Pedido^>();

			// Estos son pedidos de ejemplo.
			// Luego puedes reemplazarlos por los pedidos reales del usuario.
			pedidos->Add(gcnew Pedido(1, L"Atún, arroz, leche", EstadoPedido::EnEspera));
			pedidos->Add(gcnew Pedido(2, L"Pollo, verduras, papa", EstadoPedido::EnProceso));
			pedidos->Add(gcnew Pedido(3, L"Pan, queso, jamón", EstadoPedido::Atendido));

			for each (Pedido ^ pedido in pedidos)
			{
				Panel^ tarjeta = CrearTarjetaPedido(pedido);
				this->flowLayoutPanel1->Controls->Add(tarjeta);
			}
		}

	private: System::Void EstadoPedidoUsuario_Load(System::Object^ sender, System::EventArgs^ e)
	{
		CargarPedidosUsuario();
	}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		formAnterior->Show();
		this->Close();
	}
};
}