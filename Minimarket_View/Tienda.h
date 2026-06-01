#pragma once
#include "Almuerzos.h"
#include "Cenas.h"
#include "Desayuno.h"

namespace MinimarketView {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de Tienda
	/// </summary>
	public ref class Tienda : public System::Windows::Forms::Form
	{
	public:
		Tienda(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//

		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~Tienda()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ pnlNav;
	private: System::Windows::Forms::Button^ Carrito;
	protected:

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Panel^ pnlHero;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;

	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::PictureBox^ pictureBox3;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::PictureBox^ pictureBox4;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Button^ button1;



	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Tienda::typeid));
			this->pnlNav = (gcnew System::Windows::Forms::Panel());
			this->pictureBox4 = (gcnew System::Windows::Forms::PictureBox());
			this->Carrito = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->pnlHero = (gcnew System::Windows::Forms::Panel());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->pnlNav->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->BeginInit();
			this->pnlHero->SuspendLayout();
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->panel2->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
			this->panel3->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->SuspendLayout();
			// 
			// pnlNav
			// 
			this->pnlNav->Controls->Add(this->button1);
			this->pnlNav->Controls->Add(this->pictureBox4);
			this->pnlNav->Controls->Add(this->Carrito);
			this->pnlNav->Controls->Add(this->label1);
			this->pnlNav->Dock = System::Windows::Forms::DockStyle::Top;
			this->pnlNav->Location = System::Drawing::Point(0, 0);
			this->pnlNav->Name = L"pnlNav";
			this->pnlNav->Size = System::Drawing::Size(1184, 68);
			this->pnlNav->TabIndex = 0;
			this->pnlNav->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &Tienda::pnlNav_Paint);
			// 
			// pictureBox4
			// 
			this->pictureBox4->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox4.Image")));
			this->pictureBox4->InitialImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox4.InitialImage")));
			this->pictureBox4->Location = System::Drawing::Point(25, 5);
			this->pictureBox4->Name = L"pictureBox4";
			this->pictureBox4->Size = System::Drawing::Size(60, 56);
			this->pictureBox4->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox4->TabIndex = 3;
			this->pictureBox4->TabStop = false;
			// 
			// Carrito
			// 
			this->Carrito->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->Carrito->ImageAlign = System::Drawing::ContentAlignment::TopRight;
			this->Carrito->Location = System::Drawing::Point(1074, 19);
			this->Carrito->Name = L"Carrito";
			this->Carrito->Size = System::Drawing::Size(75, 23);
			this->Carrito->TabIndex = 1;
			this->Carrito->Text = L"Carrito";
			this->Carrito->UseVisualStyleBackColor = true;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::MidnightBlue;
			this->label1->Location = System::Drawing::Point(91, 19);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(115, 25);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Minimarket";
			this->label1->Click += gcnew System::EventHandler(this, &Tienda::label1_Click);
			// 
			// pnlHero
			// 
			this->pnlHero->BackColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->pnlHero->Controls->Add(this->label3);
			this->pnlHero->Controls->Add(this->label2);
			this->pnlHero->Location = System::Drawing::Point(0, 65);
			this->pnlHero->Name = L"pnlHero";
			this->pnlHero->Size = System::Drawing::Size(1280, 167);
			this->pnlHero->TabIndex = 1;
			this->pnlHero->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &Tienda::pnlHero_Paint);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 28, System::Drawing::FontStyle::Bold));
			this->label3->ForeColor = System::Drawing::Color::DodgerBlue;
			this->label3->Location = System::Drawing::Point(435, 71);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(411, 51);
			this->label3->TabIndex = 1;
			this->label3->Text = L"a un click de distancia";
			this->label3->Click += gcnew System::EventHandler(this, &Tienda::label3_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 28, System::Drawing::FontStyle::Bold));
			this->label2->ForeColor = System::Drawing::SystemColors::Info;
			this->label2->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->label2->Location = System::Drawing::Point(457, 20);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(365, 51);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Tu comida favorita,";
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::IndianRed;
			this->panel1->Controls->Add(this->pictureBox1);
			this->panel1->Controls->Add(this->label5);
			this->panel1->Controls->Add(this->label4);
			this->panel1->Location = System::Drawing::Point(0, 235);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1280, 170);
			this->panel1->TabIndex = 2;
			this->panel1->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &Tienda::panel1_Paint);
			// 
			// pictureBox1
			// 
			this->pictureBox1->Cursor = System::Windows::Forms::Cursors::Hand;
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->InitialImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.InitialImage")));
			this->pictureBox1->Location = System::Drawing::Point(25, 77);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(80, 73);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 2;
			this->pictureBox1->TabStop = false;
			this->pictureBox1->Click += gcnew System::EventHandler(this, &Tienda::pictureBox1_Click);
			this->pictureBox1->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &Tienda::pictureBox1_MouseClick);
			this->pictureBox1->MouseEnter += gcnew System::EventHandler(this, &Tienda::pictureBox1_MouseEnter);
			this->pictureBox1->MouseLeave += gcnew System::EventHandler(this, &Tienda::pictureBox1_MouseLeave);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13, System::Drawing::FontStyle::Bold));
			this->label5->ForeColor = System::Drawing::Color::Black;
			this->label5->Location = System::Drawing::Point(20, 49);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(352, 25);
			this->label5->TabIndex = 1;
			this->label5->Text = L"Empieza tu día con energía y buen sabor.";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::IndianRed;
			this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::Maroon;
			this->label4->Location = System::Drawing::Point(18, 9);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(166, 40);
			this->label4->TabIndex = 0;
			this->label4->Text = L"Desayunos";
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::Color::LightBlue;
			this->panel2->Controls->Add(this->label9);
			this->panel2->Controls->Add(this->label7);
			this->panel2->Controls->Add(this->pictureBox3);
			this->panel2->Location = System::Drawing::Point(0, 580);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(1280, 170);
			this->panel2->TabIndex = 3;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13, System::Drawing::FontStyle::Bold));
			this->label9->ForeColor = System::Drawing::SystemColors::ControlText;
			this->label9->Location = System::Drawing::Point(20, 54);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(416, 25);
			this->label9->TabIndex = 5;
			this->label9->Text = L"Opciones ligeras y reconfortantes para tu noche.";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->ForeColor = System::Drawing::Color::MidnightBlue;
			this->label7->Location = System::Drawing::Point(18, 14);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(98, 40);
			this->label7->TabIndex = 4;
			this->label7->Text = L"Cenas";
			this->label7->Click += gcnew System::EventHandler(this, &Tienda::label7_Click);
			// 
			// pictureBox3
			// 
			this->pictureBox3->Cursor = System::Windows::Forms::Cursors::Hand;
			this->pictureBox3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox3.Image")));
			this->pictureBox3->InitialImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox3.InitialImage")));
			this->pictureBox3->Location = System::Drawing::Point(25, 84);
			this->pictureBox3->Name = L"pictureBox3";
			this->pictureBox3->Size = System::Drawing::Size(80, 73);
			this->pictureBox3->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox3->TabIndex = 3;
			this->pictureBox3->TabStop = false;
			this->pictureBox3->Click += gcnew System::EventHandler(this, &Tienda::pictureBox3_Click);
			// 
			// panel3
			// 
			this->panel3->BackColor = System::Drawing::Color::LightGreen;
			this->panel3->Controls->Add(this->label8);
			this->panel3->Controls->Add(this->pictureBox2);
			this->panel3->Controls->Add(this->label6);
			this->panel3->Location = System::Drawing::Point(0, 407);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(1280, 170);
			this->panel3->TabIndex = 4;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 13, System::Drawing::FontStyle::Bold));
			this->label8->ForeColor = System::Drawing::SystemColors::ControlText;
			this->label8->Location = System::Drawing::Point(20, 51);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(330, 25);
			this->label8->TabIndex = 4;
			this->label8->Text = L"Platos completos, caseros y deliciosos.";
			// 
			// pictureBox2
			// 
			this->pictureBox2->Cursor = System::Windows::Forms::Cursors::Hand;
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->InitialImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.InitialImage")));
			this->pictureBox2->Location = System::Drawing::Point(25, 80);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(80, 73);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 3;
			this->pictureBox2->TabStop = false;
			this->pictureBox2->Click += gcnew System::EventHandler(this, &Tienda::pictureBox2_Click);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Segoe UI", 21.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->ForeColor = System::Drawing::Color::MediumSeaGreen;
			this->label6->Location = System::Drawing::Point(18, 11);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(164, 40);
			this->label6->TabIndex = 1;
			this->label6->Text = L"Almuerzos";
			this->label6->Click += gcnew System::EventHandler(this, &Tienda::label6_Click);
			// 
			// button1
			// 
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->button1->ImageAlign = System::Drawing::ContentAlignment::TopRight;
			this->button1->Location = System::Drawing::Point(976, 19);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(75, 23);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Pedidos";
			this->button1->UseVisualStyleBackColor = true;
			// 
			// Tienda
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1184, 749);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->pnlHero);
			this->Controls->Add(this->pnlNav);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->panel3);
			this->Name = L"Tienda";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Tienda";
			this->Load += gcnew System::EventHandler(this, &Tienda::Tienda_Load);
			this->pnlNav->ResumeLayout(false);
			this->pnlNav->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox4))->EndInit();
			this->pnlHero->ResumeLayout(false);
			this->pnlHero->PerformLayout();
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void Tienda_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void pictureBox1_Click(System::Object^ sender, System::EventArgs^ e) {
	Desayuno^ fd = gcnew Desayuno(this);
	
	this->Hide();
	fd->Show();
}
private: System::Void label6_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label7_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void panel1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
}
private: System::Void pictureBox2_Click(System::Object^ sender, System::EventArgs^ e) {
	Almuerzos^ fa = gcnew Almuerzos(this);
	this->Hide();
	fa->Show();
}
private: System::Void pictureBox3_Click(System::Object^ sender, System::EventArgs^ e) {
	Cenas^ fc = gcnew Cenas(this);
	
	this->Hide();
	fc->Show();
}
private: System::Void pictureBox1_MouseEnter(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void pictureBox1_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
}
private: System::Void pictureBox1_MouseLeave(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void pnlHero_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
}
private: System::Void pnlNav_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
}
};
}
