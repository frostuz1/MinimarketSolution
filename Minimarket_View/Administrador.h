#pragma once

namespace MinimarketView {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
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
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
    private: System::Windows::Forms::Panel^ panel1;
    protected:
    private: System::Windows::Forms::Button^ button9;
    private: System::Windows::Forms::Button^ button8;
    private: System::Windows::Forms::Button^ button7;
    private: System::Windows::Forms::Button^ button6;
    private: System::Windows::Forms::Button^ button5;
    private: System::Windows::Forms::Button^ button4;
    private: System::Windows::Forms::Button^ button3;
    private: System::Windows::Forms::Button^ button2;
    private: System::Windows::Forms::Button^ button1;
    private: System::Windows::Forms::Panel^ panel2;
    private: System::Windows::Forms::Label^ label30;
    private: System::Windows::Forms::Panel^ panel7;
    private: System::Windows::Forms::Label^ label17;
    private: System::Windows::Forms::Button^ button10;
    private: System::Windows::Forms::Label^ label18;
    private: System::Windows::Forms::Label^ label19;
    private: System::Windows::Forms::Panel^ panel6;
    private: System::Windows::Forms::Label^ label14;
    private: System::Windows::Forms::Button^ button11;
    private: System::Windows::Forms::Label^ label15;
    private: System::Windows::Forms::Label^ label16;
    private: System::Windows::Forms::Panel^ panel5;
    private: System::Windows::Forms::Label^ label11;
    private: System::Windows::Forms::Button^ button12;
    private: System::Windows::Forms::Label^ label12;
    private: System::Windows::Forms::Label^ label13;
    private: System::Windows::Forms::Panel^ panel4;
    private: System::Windows::Forms::Label^ label8;
    private: System::Windows::Forms::Button^ button13;
    private: System::Windows::Forms::Label^ label9;
    private: System::Windows::Forms::Label^ label10;
    private: System::Windows::Forms::Panel^ panel12;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::Button^ button14;
    private: System::Windows::Forms::Label^ label6;
    private: System::Windows::Forms::Label^ label7;
    private: System::Windows::Forms::Panel^ panel13;
    private: System::Windows::Forms::Label^ label5;
    private: System::Windows::Forms::Button^ button15;
    private: System::Windows::Forms::Label^ label4;
    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::Label^ label31;
    private: System::Windows::Forms::Panel^ panel11;
    private: System::Windows::Forms::Label^ label28;
    private: System::Windows::Forms::Label^ label29;
    private: System::Windows::Forms::Panel^ panel10;
    private: System::Windows::Forms::Label^ label26;
    private: System::Windows::Forms::Label^ label27;
    private: System::Windows::Forms::Panel^ panel9;
    private: System::Windows::Forms::Label^ label22;
    private: System::Windows::Forms::Label^ label25;
    private: System::Windows::Forms::Panel^ panel8;
    private: System::Windows::Forms::Label^ label23;
    private: System::Windows::Forms::Label^ label24;
    private: System::Windows::Forms::Label^ label21;
    private: System::Windows::Forms::Label^ label3;
    private: System::Windows::Forms::Panel^ panel3;
    private: System::Windows::Forms::Label^ label20;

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
            this->panel1 = (gcnew System::Windows::Forms::Panel());
            this->button9 = (gcnew System::Windows::Forms::Button());
            this->button8 = (gcnew System::Windows::Forms::Button());
            this->button7 = (gcnew System::Windows::Forms::Button());
            this->button6 = (gcnew System::Windows::Forms::Button());
            this->button5 = (gcnew System::Windows::Forms::Button());
            this->button4 = (gcnew System::Windows::Forms::Button());
            this->button3 = (gcnew System::Windows::Forms::Button());
            this->button2 = (gcnew System::Windows::Forms::Button());
            this->button1 = (gcnew System::Windows::Forms::Button());
            this->panel2 = (gcnew System::Windows::Forms::Panel());
            this->label30 = (gcnew System::Windows::Forms::Label());
            this->panel7 = (gcnew System::Windows::Forms::Panel());
            this->label17 = (gcnew System::Windows::Forms::Label());
            this->button10 = (gcnew System::Windows::Forms::Button());
            this->label18 = (gcnew System::Windows::Forms::Label());
            this->label19 = (gcnew System::Windows::Forms::Label());
            this->panel6 = (gcnew System::Windows::Forms::Panel());
            this->label14 = (gcnew System::Windows::Forms::Label());
            this->button11 = (gcnew System::Windows::Forms::Button());
            this->label15 = (gcnew System::Windows::Forms::Label());
            this->label16 = (gcnew System::Windows::Forms::Label());
            this->panel5 = (gcnew System::Windows::Forms::Panel());
            this->label11 = (gcnew System::Windows::Forms::Label());
            this->button12 = (gcnew System::Windows::Forms::Button());
            this->label12 = (gcnew System::Windows::Forms::Label());
            this->label13 = (gcnew System::Windows::Forms::Label());
            this->panel4 = (gcnew System::Windows::Forms::Panel());
            this->label8 = (gcnew System::Windows::Forms::Label());
            this->button13 = (gcnew System::Windows::Forms::Button());
            this->label9 = (gcnew System::Windows::Forms::Label());
            this->label10 = (gcnew System::Windows::Forms::Label());
            this->panel12 = (gcnew System::Windows::Forms::Panel());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->button14 = (gcnew System::Windows::Forms::Button());
            this->label6 = (gcnew System::Windows::Forms::Label());
            this->label7 = (gcnew System::Windows::Forms::Label());
            this->panel13 = (gcnew System::Windows::Forms::Panel());
            this->label5 = (gcnew System::Windows::Forms::Label());
            this->button15 = (gcnew System::Windows::Forms::Button());
            this->label4 = (gcnew System::Windows::Forms::Label());
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->label31 = (gcnew System::Windows::Forms::Label());
            this->panel11 = (gcnew System::Windows::Forms::Panel());
            this->label28 = (gcnew System::Windows::Forms::Label());
            this->label29 = (gcnew System::Windows::Forms::Label());
            this->panel10 = (gcnew System::Windows::Forms::Panel());
            this->label26 = (gcnew System::Windows::Forms::Label());
            this->label27 = (gcnew System::Windows::Forms::Label());
            this->panel9 = (gcnew System::Windows::Forms::Panel());
            this->label22 = (gcnew System::Windows::Forms::Label());
            this->label25 = (gcnew System::Windows::Forms::Label());
            this->panel8 = (gcnew System::Windows::Forms::Panel());
            this->label23 = (gcnew System::Windows::Forms::Label());
            this->label24 = (gcnew System::Windows::Forms::Label());
            this->label21 = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->panel3 = (gcnew System::Windows::Forms::Panel());
            this->label20 = (gcnew System::Windows::Forms::Label());
            this->panel1->SuspendLayout();
            this->panel2->SuspendLayout();
            this->panel7->SuspendLayout();
            this->panel6->SuspendLayout();
            this->panel5->SuspendLayout();
            this->panel4->SuspendLayout();
            this->panel12->SuspendLayout();
            this->panel13->SuspendLayout();
            this->panel11->SuspendLayout();
            this->panel10->SuspendLayout();
            this->panel9->SuspendLayout();
            this->panel8->SuspendLayout();
            this->panel3->SuspendLayout();
            this->SuspendLayout();
            // 
            // panel1
            // 
            this->panel1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(64)));
            this->panel1->Controls->Add(this->button9);
            this->panel1->Controls->Add(this->button8);
            this->panel1->Controls->Add(this->button7);
            this->panel1->Controls->Add(this->button6);
            this->panel1->Controls->Add(this->button5);
            this->panel1->Controls->Add(this->button4);
            this->panel1->Controls->Add(this->button3);
            this->panel1->Controls->Add(this->button2);
            this->panel1->Controls->Add(this->button1);
            this->panel1->Dock = System::Windows::Forms::DockStyle::Left;
            this->panel1->Location = System::Drawing::Point(0, 0);
            this->panel1->Name = L"panel1";
            this->panel1->Size = System::Drawing::Size(190, 449);
            this->panel1->TabIndex = 1;
            // 
            // button9
            // 
            this->button9->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(64)));
            this->button9->Dock = System::Windows::Forms::DockStyle::Bottom;
            this->button9->FlatAppearance->BorderColor = System::Drawing::Color::White;
            this->button9->FlatAppearance->BorderSize = 0;
            this->button9->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button9->Font = (gcnew System::Drawing::Font(L"Segoe UI Light", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button9->ForeColor = System::Drawing::Color::White;
            this->button9->Location = System::Drawing::Point(0, 411);
            this->button9->Name = L"button9";
            this->button9->Size = System::Drawing::Size(190, 38);
            this->button9->TabIndex = 8;
            this->button9->Text = L"Cerrar Sesión";
            this->button9->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->button9->UseVisualStyleBackColor = false;
            // 
            // button8
            // 
            this->button8->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(64)));
            this->button8->Dock = System::Windows::Forms::DockStyle::Top;
            this->button8->FlatAppearance->BorderColor = System::Drawing::Color::White;
            this->button8->FlatAppearance->BorderSize = 0;
            this->button8->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button8->Font = (gcnew System::Drawing::Font(L"Segoe UI Light", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button8->ForeColor = System::Drawing::Color::White;
            this->button8->Location = System::Drawing::Point(0, 288);
            this->button8->Name = L"button8";
            this->button8->Size = System::Drawing::Size(190, 38);
            this->button8->TabIndex = 7;
            this->button8->Text = L"Usuarios";
            this->button8->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->button8->UseVisualStyleBackColor = false;
            // 
            // button7
            // 
            this->button7->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(64)));
            this->button7->Dock = System::Windows::Forms::DockStyle::Top;
            this->button7->FlatAppearance->BorderColor = System::Drawing::Color::White;
            this->button7->FlatAppearance->BorderSize = 0;
            this->button7->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button7->Font = (gcnew System::Drawing::Font(L"Segoe UI Light", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button7->ForeColor = System::Drawing::Color::White;
            this->button7->Location = System::Drawing::Point(0, 250);
            this->button7->Name = L"button7";
            this->button7->Size = System::Drawing::Size(190, 38);
            this->button7->TabIndex = 6;
            this->button7->Text = L"Estadísticas";
            this->button7->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->button7->UseVisualStyleBackColor = false;
            // 
            // button6
            // 
            this->button6->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(64)));
            this->button6->Dock = System::Windows::Forms::DockStyle::Top;
            this->button6->FlatAppearance->BorderColor = System::Drawing::Color::White;
            this->button6->FlatAppearance->BorderSize = 0;
            this->button6->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button6->Font = (gcnew System::Drawing::Font(L"Segoe UI Light", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button6->ForeColor = System::Drawing::Color::White;
            this->button6->Location = System::Drawing::Point(0, 212);
            this->button6->Name = L"button6";
            this->button6->Size = System::Drawing::Size(190, 38);
            this->button6->TabIndex = 5;
            this->button6->Text = L"Pedidos";
            this->button6->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->button6->UseVisualStyleBackColor = false;
            // 
            // button5
            // 
            this->button5->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(64)));
            this->button5->Dock = System::Windows::Forms::DockStyle::Top;
            this->button5->FlatAppearance->BorderColor = System::Drawing::Color::White;
            this->button5->FlatAppearance->BorderSize = 0;
            this->button5->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button5->Font = (gcnew System::Drawing::Font(L"Segoe UI Light", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button5->ForeColor = System::Drawing::Color::White;
            this->button5->Location = System::Drawing::Point(0, 174);
            this->button5->Name = L"button5";
            this->button5->Size = System::Drawing::Size(190, 38);
            this->button5->TabIndex = 4;
            this->button5->Text = L"Productos";
            this->button5->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->button5->UseVisualStyleBackColor = false;
            // 
            // button4
            // 
            this->button4->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(64)));
            this->button4->Dock = System::Windows::Forms::DockStyle::Top;
            this->button4->FlatAppearance->BorderColor = System::Drawing::Color::White;
            this->button4->FlatAppearance->BorderSize = 0;
            this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button4->Font = (gcnew System::Drawing::Font(L"Segoe UI Light", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button4->ForeColor = System::Drawing::Color::White;
            this->button4->Location = System::Drawing::Point(0, 136);
            this->button4->Name = L"button4";
            this->button4->Size = System::Drawing::Size(190, 38);
            this->button4->TabIndex = 3;
            this->button4->Text = L"Personal";
            this->button4->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->button4->UseVisualStyleBackColor = false;
            // 
            // button3
            // 
            this->button3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(64)));
            this->button3->Dock = System::Windows::Forms::DockStyle::Top;
            this->button3->FlatAppearance->BorderColor = System::Drawing::Color::White;
            this->button3->FlatAppearance->BorderSize = 0;
            this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button3->Font = (gcnew System::Drawing::Font(L"Segoe UI Light", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button3->ForeColor = System::Drawing::Color::White;
            this->button3->Location = System::Drawing::Point(0, 98);
            this->button3->Name = L"button3";
            this->button3->Size = System::Drawing::Size(190, 38);
            this->button3->TabIndex = 2;
            this->button3->Text = L"Usuarios";
            this->button3->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->button3->UseVisualStyleBackColor = false;
            // 
            // button2
            // 
            this->button2->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(64)));
            this->button2->Dock = System::Windows::Forms::DockStyle::Top;
            this->button2->FlatAppearance->BorderColor = System::Drawing::Color::White;
            this->button2->FlatAppearance->BorderSize = 0;
            this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button2->Font = (gcnew System::Drawing::Font(L"Segoe UI Light", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button2->ForeColor = System::Drawing::Color::White;
            this->button2->Location = System::Drawing::Point(0, 60);
            this->button2->Name = L"button2";
            this->button2->Size = System::Drawing::Size(190, 38);
            this->button2->TabIndex = 1;
            this->button2->Text = L"Inicio";
            this->button2->TextAlign = System::Drawing::ContentAlignment::MiddleLeft;
            this->button2->UseVisualStyleBackColor = false;
            // 
            // button1
            // 
            this->button1->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(64)));
            this->button1->Dock = System::Windows::Forms::DockStyle::Top;
            this->button1->FlatAppearance->BorderColor = System::Drawing::Color::White;
            this->button1->FlatAppearance->BorderSize = 0;
            this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button1->ForeColor = System::Drawing::Color::White;
            this->button1->Location = System::Drawing::Point(0, 0);
            this->button1->Name = L"button1";
            this->button1->Size = System::Drawing::Size(190, 60);
            this->button1->TabIndex = 0;
            this->button1->Text = L"ADMINISTRADOR";
            this->button1->UseVisualStyleBackColor = false;
            // 
            // panel2
            // 
            this->panel2->Controls->Add(this->label30);
            this->panel2->Controls->Add(this->panel7);
            this->panel2->Controls->Add(this->panel6);
            this->panel2->Controls->Add(this->panel5);
            this->panel2->Controls->Add(this->panel4);
            this->panel2->Controls->Add(this->panel12);
            this->panel2->Controls->Add(this->panel13);
            this->panel2->Controls->Add(this->label31);
            this->panel2->Controls->Add(this->panel11);
            this->panel2->Controls->Add(this->panel10);
            this->panel2->Controls->Add(this->panel9);
            this->panel2->Controls->Add(this->panel8);
            this->panel2->Controls->Add(this->label21);
            this->panel2->Controls->Add(this->label3);
            this->panel2->Controls->Add(this->panel3);
            this->panel2->Dock = System::Windows::Forms::DockStyle::Fill;
            this->panel2->Location = System::Drawing::Point(190, 0);
            this->panel2->Name = L"panel2";
            this->panel2->Size = System::Drawing::Size(590, 449);
            this->panel2->TabIndex = 2;
            this->panel2->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm::panel2_Paint);
            // 
            // label30
            // 
            this->label30->AutoSize = true;
            this->label30->Font = (gcnew System::Drawing::Font(L"Segoe UI", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label30->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->label30->Location = System::Drawing::Point(11, 190);
            this->label30->Name = L"label30";
            this->label30->Size = System::Drawing::Size(255, 13);
            this->label30->TabIndex = 25;
            this->label30->Text = L"Selecciona una opción para gestionar el sistema";
            // 
            // panel7
            // 
            this->panel7->AutoScroll = true;
            this->panel7->BackColor = System::Drawing::Color::White;
            this->panel7->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->panel7->Controls->Add(this->label17);
            this->panel7->Controls->Add(this->button10);
            this->panel7->Controls->Add(this->label18);
            this->panel7->Controls->Add(this->label19);
            this->panel7->Location = System::Drawing::Point(405, 206);
            this->panel7->Name = L"panel7";
            this->panel7->Size = System::Drawing::Size(160, 120);
            this->panel7->TabIndex = 24;
            // 
            // label17
            // 
            this->label17->AutoSize = true;
            this->label17->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label17->Location = System::Drawing::Point(37, 45);
            this->label17->Name = L"label17";
            this->label17->Size = System::Drawing::Size(87, 12);
            this->label17->TabIndex = 4;
            this->label17->Text = L"inventario y detalles";
            this->label17->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // button10
            // 
            this->button10->AutoEllipsis = true;
            this->button10->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(128)),
                static_cast<System::Int32>(static_cast<System::Byte>(0)));
            this->button10->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button10->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button10->ForeColor = System::Drawing::Color::White;
            this->button10->Location = System::Drawing::Point(29, 76);
            this->button10->Name = L"button10";
            this->button10->Size = System::Drawing::Size(97, 31);
            this->button10->TabIndex = 1;
            this->button10->Text = L"Ingresar";
            this->button10->UseVisualStyleBackColor = false;
            // 
            // label18
            // 
            this->label18->AutoSize = true;
            this->label18->Font = (gcnew System::Drawing::Font(L"Segoe UI", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label18->Location = System::Drawing::Point(34, 33);
            this->label18->Name = L"label18";
            this->label18->Size = System::Drawing::Size(92, 12);
            this->label18->TabIndex = 3;
            this->label18->Text = L"Administrar productos";
            this->label18->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label19
            // 
            this->label19->AutoSize = true;
            this->label19->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label19->Location = System::Drawing::Point(50, 10);
            this->label19->Name = L"label19";
            this->label19->Size = System::Drawing::Size(70, 17);
            this->label19->TabIndex = 0;
            this->label19->Text = L"Productos";
            // 
            // panel6
            // 
            this->panel6->AutoScroll = true;
            this->panel6->BackColor = System::Drawing::Color::White;
            this->panel6->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->panel6->Controls->Add(this->label14);
            this->panel6->Controls->Add(this->button11);
            this->panel6->Controls->Add(this->label15);
            this->panel6->Controls->Add(this->label16);
            this->panel6->Location = System::Drawing::Point(208, 206);
            this->panel6->Name = L"panel6";
            this->panel6->Size = System::Drawing::Size(160, 120);
            this->panel6->TabIndex = 22;
            // 
            // label14
            // 
            this->label14->AutoSize = true;
            this->label14->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label14->Location = System::Drawing::Point(37, 45);
            this->label14->Name = L"label14";
            this->label14->Size = System::Drawing::Size(92, 12);
            this->label14->TabIndex = 4;
            this->label14->Text = L"que están empleados";
            this->label14->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // button11
            // 
            this->button11->AutoEllipsis = true;
            this->button11->BackColor = System::Drawing::Color::Indigo;
            this->button11->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button11->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button11->ForeColor = System::Drawing::Color::White;
            this->button11->Location = System::Drawing::Point(29, 76);
            this->button11->Name = L"button11";
            this->button11->Size = System::Drawing::Size(97, 31);
            this->button11->TabIndex = 1;
            this->button11->Text = L"Ingresar";
            this->button11->UseVisualStyleBackColor = false;
            // 
            // label15
            // 
            this->label15->AutoSize = true;
            this->label15->Font = (gcnew System::Drawing::Font(L"Segoe UI", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label15->Location = System::Drawing::Point(37, 33);
            this->label15->Name = L"label15";
            this->label15->Size = System::Drawing::Size(96, 12);
            this->label15->TabIndex = 3;
            this->label15->Text = L"Administrar el personal";
            this->label15->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label16
            // 
            this->label16->AutoSize = true;
            this->label16->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label16->Location = System::Drawing::Point(50, 10);
            this->label16->Name = L"label16";
            this->label16->Size = System::Drawing::Size(61, 17);
            this->label16->TabIndex = 0;
            this->label16->Text = L"Personal";
            // 
            // panel5
            // 
            this->panel5->AutoScroll = true;
            this->panel5->BackColor = System::Drawing::Color::White;
            this->panel5->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->panel5->Controls->Add(this->label11);
            this->panel5->Controls->Add(this->button12);
            this->panel5->Controls->Add(this->label12);
            this->panel5->Controls->Add(this->label13);
            this->panel5->Location = System::Drawing::Point(10, 206);
            this->panel5->Name = L"panel5";
            this->panel5->Size = System::Drawing::Size(160, 120);
            this->panel5->TabIndex = 20;
            // 
            // label11
            // 
            this->label11->AutoSize = true;
            this->label11->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label11->Location = System::Drawing::Point(37, 45);
            this->label11->Name = L"label11";
            this->label11->Size = System::Drawing::Size(98, 12);
            this->label11->TabIndex = 4;
            this->label11->Text = L"crear, editar o eliminar.";
            this->label11->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // button12
            // 
            this->button12->AutoEllipsis = true;
            this->button12->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(0)),
                static_cast<System::Int32>(static_cast<System::Byte>(192)));
            this->button12->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button12->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button12->ForeColor = System::Drawing::Color::White;
            this->button12->Location = System::Drawing::Point(29, 76);
            this->button12->Name = L"button12";
            this->button12->Size = System::Drawing::Size(97, 31);
            this->button12->TabIndex = 1;
            this->button12->Text = L"Ingresar";
            this->button12->UseVisualStyleBackColor = false;
            // 
            // label12
            // 
            this->label12->AutoSize = true;
            this->label12->Font = (gcnew System::Drawing::Font(L"Segoe UI", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label12->Location = System::Drawing::Point(21, 33);
            this->label12->Name = L"label12";
            this->label12->Size = System::Drawing::Size(123, 12);
            this->label12->TabIndex = 3;
            this->label12->Text = L"Gestionar usuarios del sitema,";
            this->label12->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label13
            // 
            this->label13->AutoSize = true;
            this->label13->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label13->Location = System::Drawing::Point(50, 10);
            this->label13->Name = L"label13";
            this->label13->Size = System::Drawing::Size(61, 17);
            this->label13->TabIndex = 0;
            this->label13->Text = L"Usuarios";
            // 
            // panel4
            // 
            this->panel4->AutoScroll = true;
            this->panel4->BackColor = System::Drawing::Color::White;
            this->panel4->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->panel4->Controls->Add(this->label8);
            this->panel4->Controls->Add(this->button13);
            this->panel4->Controls->Add(this->label9);
            this->panel4->Controls->Add(this->label10);
            this->panel4->Location = System::Drawing::Point(405, 332);
            this->panel4->Name = L"panel4";
            this->panel4->Size = System::Drawing::Size(160, 120);
            this->panel4->TabIndex = 23;
            // 
            // label8
            // 
            this->label8->AutoSize = true;
            this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label8->Location = System::Drawing::Point(56, 45);
            this->label8->Name = L"label8";
            this->label8->Size = System::Drawing::Size(52, 12);
            this->label8->TabIndex = 4;
            this->label8->Text = L"del sistema";
            this->label8->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // button13
            // 
            this->button13->AutoEllipsis = true;
            this->button13->BackColor = System::Drawing::Color::Green;
            this->button13->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button13->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button13->ForeColor = System::Drawing::Color::White;
            this->button13->Location = System::Drawing::Point(33, 76);
            this->button13->Name = L"button13";
            this->button13->Size = System::Drawing::Size(97, 31);
            this->button13->TabIndex = 1;
            this->button13->Text = L"Ingresar";
            this->button13->UseVisualStyleBackColor = false;
            // 
            // label9
            // 
            this->label9->AutoSize = true;
            this->label9->Font = (gcnew System::Drawing::Font(L"Segoe UI", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label9->Location = System::Drawing::Point(21, 33);
            this->label9->Name = L"label9";
            this->label9->Size = System::Drawing::Size(130, 12);
            this->label9->TabIndex = 3;
            this->label9->Text = L"Visualizar estadísticas y gráficos";
            this->label9->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label10
            // 
            this->label10->AutoSize = true;
            this->label10->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label10->Location = System::Drawing::Point(50, 10);
            this->label10->Name = L"label10";
            this->label10->Size = System::Drawing::Size(79, 17);
            this->label10->TabIndex = 0;
            this->label10->Text = L"Estadísticas";
            // 
            // panel12
            // 
            this->panel12->AutoScroll = true;
            this->panel12->BackColor = System::Drawing::Color::White;
            this->panel12->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->panel12->Controls->Add(this->label2);
            this->panel12->Controls->Add(this->button14);
            this->panel12->Controls->Add(this->label6);
            this->panel12->Controls->Add(this->label7);
            this->panel12->Location = System::Drawing::Point(208, 332);
            this->panel12->Name = L"panel12";
            this->panel12->Size = System::Drawing::Size(160, 120);
            this->panel12->TabIndex = 21;
            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label2->Location = System::Drawing::Point(33, 45);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(99, 12);
            this->label2->TabIndex = 4;
            this->label2->Text = L"mensuales del sistema";
            this->label2->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // button14
            // 
            this->button14->AutoEllipsis = true;
            this->button14->BackColor = System::Drawing::Color::SeaGreen;
            this->button14->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button14->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button14->ForeColor = System::Drawing::Color::White;
            this->button14->Location = System::Drawing::Point(29, 76);
            this->button14->Name = L"button14";
            this->button14->Size = System::Drawing::Size(97, 31);
            this->button14->TabIndex = 1;
            this->button14->Text = L"Ingresar";
            this->button14->UseVisualStyleBackColor = false;
            // 
            // label6
            // 
            this->label6->AutoSize = true;
            this->label6->Font = (gcnew System::Drawing::Font(L"Segoe UI", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label6->Location = System::Drawing::Point(27, 33);
            this->label6->Name = L"label6";
            this->label6->Size = System::Drawing::Size(117, 12);
            this->label6->TabIndex = 3;
            this->label6->Text = L"Visualizar y generar reportes";
            this->label6->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label7
            // 
            this->label7->AutoSize = true;
            this->label7->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label7->Location = System::Drawing::Point(32, 10);
            this->label7->Name = L"label7";
            this->label7->Size = System::Drawing::Size(112, 17);
            this->label7->TabIndex = 0;
            this->label7->Text = L"Reporte mensual";
            // 
            // panel13
            // 
            this->panel13->AutoScroll = true;
            this->panel13->BackColor = System::Drawing::Color::White;
            this->panel13->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->panel13->Controls->Add(this->label5);
            this->panel13->Controls->Add(this->button15);
            this->panel13->Controls->Add(this->label4);
            this->panel13->Controls->Add(this->label1);
            this->panel13->Location = System::Drawing::Point(10, 332);
            this->panel13->Name = L"panel13";
            this->panel13->Size = System::Drawing::Size(160, 120);
            this->panel13->TabIndex = 19;
            // 
            // label5
            // 
            this->label5->AutoSize = true;
            this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label5->Location = System::Drawing::Point(31, 45);
            this->label5->Name = L"label5";
            this->label5->Size = System::Drawing::Size(100, 12);
            this->label5->TabIndex = 4;
            this->label5->Text = L"atendidos y por atender";
            this->label5->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // button15
            // 
            this->button15->AutoEllipsis = true;
            this->button15->BackColor = System::Drawing::Color::Tomato;
            this->button15->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
            this->button15->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->button15->ForeColor = System::Drawing::Color::White;
            this->button15->Location = System::Drawing::Point(29, 76);
            this->button15->Name = L"button15";
            this->button15->Size = System::Drawing::Size(97, 31);
            this->button15->TabIndex = 1;
            this->button15->Text = L"Ingresar";
            this->button15->UseVisualStyleBackColor = false;
            // 
            // label4
            // 
            this->label4->AutoSize = true;
            this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label4->Location = System::Drawing::Point(29, 33);
            this->label4->Name = L"label4";
            this->label4->Size = System::Drawing::Size(108, 12);
            this->label4->TabIndex = 3;
            this->label4->Text = L"Ver la cantidad de pedidos";
            this->label4->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label1->Location = System::Drawing::Point(50, 10);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(57, 17);
            this->label1->TabIndex = 0;
            this->label1->Text = L"Pedidos";
            // 
            // label31
            // 
            this->label31->AutoSize = true;
            this->label31->Font = (gcnew System::Drawing::Font(L"Segoe UI", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label31->ForeColor = System::Drawing::SystemColors::ControlText;
            this->label31->Location = System::Drawing::Point(13, 175);
            this->label31->Name = L"label31";
            this->label31->Size = System::Drawing::Size(80, 13);
            this->label31->TabIndex = 18;
            this->label31->Text = L"Acceso rápido";
            // 
            // panel11
            // 
            this->panel11->AutoScroll = true;
            this->panel11->BackColor = System::Drawing::Color::White;
            this->panel11->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->panel11->Controls->Add(this->label28);
            this->panel11->Controls->Add(this->label29);
            this->panel11->ForeColor = System::Drawing::Color::Blue;
            this->panel11->Location = System::Drawing::Point(445, 90);
            this->panel11->Name = L"panel11";
            this->panel11->Size = System::Drawing::Size(126, 78);
            this->panel11->TabIndex = 14;
            // 
            // label28
            // 
            this->label28->AutoSize = true;
            this->label28->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label28->Location = System::Drawing::Point(36, 33);
            this->label28->Name = L"label28";
            this->label28->Size = System::Drawing::Size(61, 30);
            this->label28->TabIndex = 3;
            this->label28->Text = L"$125";
            this->label28->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label29
            // 
            this->label29->AutoSize = true;
            this->label29->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label29->Location = System::Drawing::Point(27, 18);
            this->label29->Name = L"label29";
            this->label29->Size = System::Drawing::Size(78, 15);
            this->label29->TabIndex = 0;
            this->label29->Text = L"Ventas (Mes)";
            // 
            // panel10
            // 
            this->panel10->AutoScroll = true;
            this->panel10->BackColor = System::Drawing::Color::White;
            this->panel10->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->panel10->Controls->Add(this->label26);
            this->panel10->Controls->Add(this->label27);
            this->panel10->ForeColor = System::Drawing::Color::Blue;
            this->panel10->Location = System::Drawing::Point(304, 90);
            this->panel10->Name = L"panel10";
            this->panel10->Size = System::Drawing::Size(126, 78);
            this->panel10->TabIndex = 15;
            // 
            // label26
            // 
            this->label26->AutoSize = true;
            this->label26->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label26->Location = System::Drawing::Point(39, 33);
            this->label26->Name = L"label26";
            this->label26->Size = System::Drawing::Size(49, 30);
            this->label26->TabIndex = 3;
            this->label26->Text = L"125";
            this->label26->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label27
            // 
            this->label27->AutoSize = true;
            this->label27->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label27->Location = System::Drawing::Point(32, 18);
            this->label27->Name = L"label27";
            this->label27->Size = System::Drawing::Size(63, 15);
            this->label27->TabIndex = 0;
            this->label27->Text = L"Productos";
            // 
            // panel9
            // 
            this->panel9->AutoScroll = true;
            this->panel9->BackColor = System::Drawing::Color::White;
            this->panel9->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->panel9->Controls->Add(this->label22);
            this->panel9->Controls->Add(this->label25);
            this->panel9->ForeColor = System::Drawing::Color::Blue;
            this->panel9->Location = System::Drawing::Point(161, 90);
            this->panel9->Name = L"panel9";
            this->panel9->Size = System::Drawing::Size(126, 78);
            this->panel9->TabIndex = 16;
            // 
            // label22
            // 
            this->label22->AutoSize = true;
            this->label22->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label22->Location = System::Drawing::Point(39, 33);
            this->label22->Name = L"label22";
            this->label22->Size = System::Drawing::Size(49, 30);
            this->label22->TabIndex = 3;
            this->label22->Text = L"125";
            this->label22->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label25
            // 
            this->label25->AutoSize = true;
            this->label25->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label25->Location = System::Drawing::Point(38, 18);
            this->label25->Name = L"label25";
            this->label25->Size = System::Drawing::Size(50, 15);
            this->label25->TabIndex = 0;
            this->label25->Text = L"Pedidos";
            // 
            // panel8
            // 
            this->panel8->AutoScroll = true;
            this->panel8->BackColor = System::Drawing::Color::White;
            this->panel8->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
            this->panel8->Controls->Add(this->label23);
            this->panel8->Controls->Add(this->label24);
            this->panel8->ForeColor = System::Drawing::Color::Blue;
            this->panel8->Location = System::Drawing::Point(20, 90);
            this->panel8->Name = L"panel8";
            this->panel8->Size = System::Drawing::Size(126, 78);
            this->panel8->TabIndex = 13;
            // 
            // label23
            // 
            this->label23->AutoSize = true;
            this->label23->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label23->Location = System::Drawing::Point(39, 33);
            this->label23->Name = L"label23";
            this->label23->Size = System::Drawing::Size(49, 30);
            this->label23->TabIndex = 3;
            this->label23->Text = L"125";
            this->label23->TextAlign = System::Drawing::ContentAlignment::TopCenter;
            // 
            // label24
            // 
            this->label24->AutoSize = true;
            this->label24->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label24->Location = System::Drawing::Point(13, 18);
            this->label24->Name = L"label24";
            this->label24->Size = System::Drawing::Size(103, 15);
            this->label24->TabIndex = 0;
            this->label24->Text = L"Número Usuarios";
            // 
            // label21
            // 
            this->label21->AutoSize = true;
            this->label21->Font = (gcnew System::Drawing::Font(L"Segoe UI", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label21->ForeColor = System::Drawing::SystemColors::ControlDarkDark;
            this->label21->Location = System::Drawing::Point(7, 71);
            this->label21->Name = L"label21";
            this->label21->Size = System::Drawing::Size(293, 13);
            this->label21->TabIndex = 12;
            this->label21->Text = L"Desde aquí puedes controlar y gestionar tu minimarket";
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label3->Location = System::Drawing::Point(3, 41);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(291, 30);
            this->label3->TabIndex = 17;
            this->label3->Text = L"¡Bienvenido, Administrador!";
            // 
            // panel3
            // 
            this->panel3->BackColor = System::Drawing::Color::White;
            this->panel3->Controls->Add(this->label20);
            this->panel3->Dock = System::Windows::Forms::DockStyle::Top;
            this->panel3->Location = System::Drawing::Point(0, 0);
            this->panel3->Name = L"panel3";
            this->panel3->Size = System::Drawing::Size(590, 38);
            this->panel3->TabIndex = 0;
            // 
            // label20
            // 
            this->label20->AutoSize = true;
            this->label20->Font = (gcnew System::Drawing::Font(L"Segoe UI", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
                static_cast<System::Byte>(0)));
            this->label20->Location = System::Drawing::Point(18, 14);
            this->label20->Name = L"label20";
            this->label20->Size = System::Drawing::Size(134, 13);
            this->label20->TabIndex = 1;
            this->label20->Text = L"Panel de Administración";
            // 
            // MyForm
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(780, 449);
            this->Controls->Add(this->panel2);
            this->Controls->Add(this->panel1);
            this->Name = L"MyForm";
            this->Text = L"MyForm";
            this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
            this->panel1->ResumeLayout(false);
            this->panel2->ResumeLayout(false);
            this->panel2->PerformLayout();
            this->panel7->ResumeLayout(false);
            this->panel7->PerformLayout();
            this->panel6->ResumeLayout(false);
            this->panel6->PerformLayout();
            this->panel5->ResumeLayout(false);
            this->panel5->PerformLayout();
            this->panel4->ResumeLayout(false);
            this->panel4->PerformLayout();
            this->panel12->ResumeLayout(false);
            this->panel12->PerformLayout();
            this->panel13->ResumeLayout(false);
            this->panel13->PerformLayout();
            this->panel11->ResumeLayout(false);
            this->panel11->PerformLayout();
            this->panel10->ResumeLayout(false);
            this->panel10->PerformLayout();
            this->panel9->ResumeLayout(false);
            this->panel9->PerformLayout();
            this->panel8->ResumeLayout(false);
            this->panel8->PerformLayout();
            this->panel3->ResumeLayout(false);
            this->panel3->PerformLayout();
            this->ResumeLayout(false);

        }
#pragma endregion
    private: System::Void panel2_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
    }
private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
}
};
}
