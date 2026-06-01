#pragma once

namespace MinimarketView {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Desayuno
	/// </summary>
	public ref class Cenas : public System::Windows::Forms::Form
	{
	public:
		Cenas(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}
		
		Cenas(System::Windows::Forms::Form^ anterior)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//


			formAnterior = anterior;

		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Cenas()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Label^ label1;








	private: System::Windows::Forms::Form^ formAnterior;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Panel^ panel4;
	private: System::Windows::Forms::PictureBox^ pictureBox1;

	private: System::Windows::Forms::PictureBox^ pictureBox3;




	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Label^ label20;
	private: System::Windows::Forms::Label^ label21;
	private: System::Windows::Forms::Label^ label19;
	private: System::Windows::Forms::Label^ label18;
	private: System::Windows::Forms::Label^ label17;
	private: System::Windows::Forms::Label^ label16;
	private: System::Windows::Forms::Label^ label15;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label4;


	private: System::Windows::Forms::Button^ button4;

	private: System::Windows::Forms::Label^ label35;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label34;
	private: System::Windows::Forms::Label^ label33;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label32;
	private: System::Windows::Forms::Label^ label22;
	private: System::Windows::Forms::Label^ label31;
	private: System::Windows::Forms::Label^ label23;
	private: System::Windows::Forms::Label^ label30;
	private: System::Windows::Forms::Label^ label24;
	private: System::Windows::Forms::Label^ label29;
	private: System::Windows::Forms::Label^ label25;
	private: System::Windows::Forms::Label^ label28;
	private: System::Windows::Forms::Label^ label26;
	private: System::Windows::Forms::Label^ label27;


	private: System::Windows::Forms::Button^ button5;

	private: System::Windows::Forms::Label^ label58;

	private: System::Windows::Forms::Label^ label57;
	private: System::Windows::Forms::Label^ label56;
	private: System::Windows::Forms::Label^ label40;
	private: System::Windows::Forms::Label^ label55;
	private: System::Windows::Forms::Label^ label41;
	private: System::Windows::Forms::Label^ label54;
	private: System::Windows::Forms::Label^ label42;
	private: System::Windows::Forms::Label^ label53;
	private: System::Windows::Forms::Label^ label43;
	private: System::Windows::Forms::Label^ label52;
	private: System::Windows::Forms::Label^ label44;
	private: System::Windows::Forms::Label^ label51;
	private: System::Windows::Forms::Label^ label45;
	private: System::Windows::Forms::Label^ label46;
private: System::Windows::Forms::PictureBox^ pictureBox2;
private: System::Windows::Forms::Button^ button6;
	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Cenas::typeid));
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->pictureBox3 = (gcnew System::Windows::Forms::PictureBox());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->label21 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->label18 = (gcnew System::Windows::Forms::Label());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->label15 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label22 = (gcnew System::Windows::Forms::Label());
			this->label23 = (gcnew System::Windows::Forms::Label());
			this->label24 = (gcnew System::Windows::Forms::Label());
			this->label25 = (gcnew System::Windows::Forms::Label());
			this->label26 = (gcnew System::Windows::Forms::Label());
			this->label27 = (gcnew System::Windows::Forms::Label());
			this->label28 = (gcnew System::Windows::Forms::Label());
			this->label29 = (gcnew System::Windows::Forms::Label());
			this->label30 = (gcnew System::Windows::Forms::Label());
			this->label31 = (gcnew System::Windows::Forms::Label());
			this->label32 = (gcnew System::Windows::Forms::Label());
			this->label33 = (gcnew System::Windows::Forms::Label());
			this->label34 = (gcnew System::Windows::Forms::Label());
			this->label35 = (gcnew System::Windows::Forms::Label());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->label40 = (gcnew System::Windows::Forms::Label());
			this->label41 = (gcnew System::Windows::Forms::Label());
			this->label42 = (gcnew System::Windows::Forms::Label());
			this->label43 = (gcnew System::Windows::Forms::Label());
			this->label44 = (gcnew System::Windows::Forms::Label());
			this->label45 = (gcnew System::Windows::Forms::Label());
			this->label46 = (gcnew System::Windows::Forms::Label());
			this->label51 = (gcnew System::Windows::Forms::Label());
			this->label52 = (gcnew System::Windows::Forms::Label());
			this->label53 = (gcnew System::Windows::Forms::Label());
			this->label54 = (gcnew System::Windows::Forms::Label());
			this->label55 = (gcnew System::Windows::Forms::Label());
			this->label56 = (gcnew System::Windows::Forms::Label());
			this->label57 = (gcnew System::Windows::Forms::Label());
			this->label58 = (gcnew System::Windows::Forms::Label());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->panel1->SuspendLayout();
			this->panel2->SuspendLayout();
			this->panel3->SuspendLayout();
			this->panel4->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->SuspendLayout();
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::Black;
			this->panel1->Controls->Add(this->button6);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->button2);
			this->panel1->Controls->Add(this->button1);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(964, 88);
			this->panel1->TabIndex = 0;
			this->panel1->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &Cenas::panel1_Paint);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Black;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 48, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::White;
			this->label1->Location = System::Drawing::Point(351, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(223, 73);
			this->label1->TabIndex = 2;
			this->label1->Text = L"Cenas";
			// 
			// button2
			// 
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F));
			this->button2->ForeColor = System::Drawing::Color::White;
			this->button2->Location = System::Drawing::Point(807, 23);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(133, 47);
			this->button2->TabIndex = 1;
			this->button2->Text = L"Carrito";
			this->button2->UseVisualStyleBackColor = true;
			// 
			// button1
			// 
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F));
			this->button1->ForeColor = System::Drawing::Color::White;
			this->button1->Location = System::Drawing::Point(25, 23);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(133, 47);
			this->button1->TabIndex = 0;
			this->button1->Text = L"<- Volver";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Cenas::button1_Click);
			// 
			// panel2
			// 
			this->panel2->Controls->Add(this->button3);
			this->panel2->Controls->Add(this->label20);
			this->panel2->Controls->Add(this->label21);
			this->panel2->Controls->Add(this->label19);
			this->panel2->Controls->Add(this->label18);
			this->panel2->Controls->Add(this->label17);
			this->panel2->Controls->Add(this->label16);
			this->panel2->Controls->Add(this->label15);
			this->panel2->Controls->Add(this->label14);
			this->panel2->Controls->Add(this->label13);
			this->panel2->Controls->Add(this->label12);
			this->panel2->Controls->Add(this->label11);
			this->panel2->Controls->Add(this->label10);
			this->panel2->Controls->Add(this->label9);
			this->panel2->Controls->Add(this->label6);
			this->panel2->Controls->Add(this->label4);
			this->panel2->Controls->Add(this->pictureBox1);
			this->panel2->Location = System::Drawing::Point(0, 94);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(321, 578);
			this->panel2->TabIndex = 1;
			// 
			// panel3
			// 
			this->panel3->Controls->Add(this->pictureBox2);
			this->panel3->Controls->Add(this->button4);
			this->panel3->Controls->Add(this->label35);
			this->panel3->Controls->Add(this->label7);
			this->panel3->Controls->Add(this->label34);
			this->panel3->Controls->Add(this->label33);
			this->panel3->Controls->Add(this->label8);
			this->panel3->Controls->Add(this->label32);
			this->panel3->Controls->Add(this->label22);
			this->panel3->Controls->Add(this->label31);
			this->panel3->Controls->Add(this->label23);
			this->panel3->Controls->Add(this->label30);
			this->panel3->Controls->Add(this->label24);
			this->panel3->Controls->Add(this->label29);
			this->panel3->Controls->Add(this->label25);
			this->panel3->Controls->Add(this->label28);
			this->panel3->Controls->Add(this->label26);
			this->panel3->Controls->Add(this->label27);
			this->panel3->Location = System::Drawing::Point(320, 94);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(321, 578);
			this->panel3->TabIndex = 2;
			// 
			// panel4
			// 
			this->panel4->Controls->Add(this->pictureBox3);
			this->panel4->Controls->Add(this->button5);
			this->panel4->Controls->Add(this->label58);
			this->panel4->Controls->Add(this->label57);
			this->panel4->Controls->Add(this->label56);
			this->panel4->Controls->Add(this->label40);
			this->panel4->Controls->Add(this->label55);
			this->panel4->Controls->Add(this->label41);
			this->panel4->Controls->Add(this->label54);
			this->panel4->Controls->Add(this->label42);
			this->panel4->Controls->Add(this->label53);
			this->panel4->Controls->Add(this->label43);
			this->panel4->Controls->Add(this->label52);
			this->panel4->Controls->Add(this->label44);
			this->panel4->Controls->Add(this->label51);
			this->panel4->Controls->Add(this->label45);
			this->panel4->Controls->Add(this->label46);
			this->panel4->Location = System::Drawing::Point(642, 94);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(321, 578);
			this->panel4->TabIndex = 3;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(0, 0);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(321, 270);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 0;
			this->pictureBox1->TabStop = false;
			// 
			// pictureBox3
			// 
			this->pictureBox3->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox3.Image")));
			this->pictureBox3->Location = System::Drawing::Point(0, 0);
			this->pictureBox3->Name = L"pictureBox3";
			this->pictureBox3->Size = System::Drawing::Size(321, 270);
			this->pictureBox3->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox3->TabIndex = 1;
			this->pictureBox3->TabStop = false;
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::OrangeRed;
			this->button3->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button3->Location = System::Drawing::Point(184, 480);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(120, 42);
			this->button3->TabIndex = 39;
			this->button3->Text = L"+ Agregar";
			this->button3->UseVisualStyleBackColor = false;
			// 
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label20->Location = System::Drawing::Point(213, 413);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(91, 15);
			this->label20->TabIndex = 49;
			this->label20->Text = L"2 cdas. en cubo";
			// 
			// label21
			// 
			this->label21->AutoSize = true;
			this->label21->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label21->ForeColor = System::Drawing::Color::OrangeRed;
			this->label21->Location = System::Drawing::Point(36, 485);
			this->label21->Name = L"label21";
			this->label21->Size = System::Drawing::Size(52, 30);
			this->label21->TabIndex = 37;
			this->label21->Text = L"S/ 6";
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label19->Location = System::Drawing::Point(244, 398);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(48, 15);
			this->label19->TabIndex = 48;
			this->label19->Text = L"1 atado";
			// 
			// label18
			// 
			this->label18->AutoSize = true;
			this->label18->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label18->Location = System::Drawing::Point(253, 383);
			this->label18->Name = L"label18";
			this->label18->Size = System::Drawing::Size(38, 15);
			this->label18->TabIndex = 47;
			this->label18->Text = L"100g.";
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label17->Location = System::Drawing::Point(226, 368);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(66, 15);
			this->label17->TabIndex = 46;
			this->label17->Text = L"1/2 unidad";
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label16->Location = System::Drawing::Point(238, 353);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(54, 15);
			this->label16->TabIndex = 45;
			this->label16->Text = L"1 unidad";
			// 
			// label15
			// 
			this->label15->AutoSize = true;
			this->label15->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label15->Location = System::Drawing::Point(253, 338);
			this->label15->Name = L"label15";
			this->label15->Size = System::Drawing::Size(38, 15);
			this->label15->TabIndex = 44;
			this->label15->Text = L"100g.";
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label14->Location = System::Drawing::Point(24, 413);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(46, 15);
			this->label14->TabIndex = 43;
			this->label14->Text = L"Zapallo";
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label13->Location = System::Drawing::Point(24, 398);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(32, 15);
			this->label13->TabIndex = 42;
			this->label13->Text = L"Apio";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label12->Location = System::Drawing::Point(24, 383);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(41, 15);
			this->label12->TabIndex = 41;
			this->label12->Text = L"Fideos";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label11->Location = System::Drawing::Point(24, 368);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(60, 15);
			this->label11->TabIndex = 40;
			this->label11->Text = L"Zanahoria";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label10->Location = System::Drawing::Point(24, 353);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(78, 15);
			this->label10->TabIndex = 38;
			this->label10->Text = L"Papa amarilla";
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label9->Location = System::Drawing::Point(24, 338);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(99, 15);
			this->label9->TabIndex = 36;
			this->label9->Text = L"Pechuga de pollo";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 11.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label6->Location = System::Drawing::Point(14, 308);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(98, 20);
			this->label6->TabIndex = 35;
			this->label6->Text = L"Ingredientes:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Lucida Calligraphy", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->Location = System::Drawing::Point(5, 274);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(132, 21);
			this->label4->TabIndex = 34;
			this->label4->Text = L"Sopa de pollo";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label7->Location = System::Drawing::Point(24, 428);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(0, 15);
			this->label7->TabIndex = 70;
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::OrangeRed;
			this->button4->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button4->Location = System::Drawing::Point(184, 480);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(120, 42);
			this->button4->TabIndex = 59;
			this->button4->Text = L"+ Agregar";
			this->button4->UseVisualStyleBackColor = false;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label8->Location = System::Drawing::Point(247, 413);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(52, 15);
			this->label8->TabIndex = 69;
			this->label8->Text = L"1/2 taza";
			// 
			// label22
			// 
			this->label22->AutoSize = true;
			this->label22->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label22->ForeColor = System::Drawing::Color::OrangeRed;
			this->label22->Location = System::Drawing::Point(36, 485);
			this->label22->Name = L"label22";
			this->label22->Size = System::Drawing::Size(52, 30);
			this->label22->TabIndex = 57;
			this->label22->Text = L"S/ 4";
			// 
			// label23
			// 
			this->label23->AutoSize = true;
			this->label23->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label23->Location = System::Drawing::Point(247, 398);
			this->label23->Name = L"label23";
			this->label23->Size = System::Drawing::Size(52, 15);
			this->label23->TabIndex = 68;
			this->label23->Text = L"1/2 taza";
			// 
			// label24
			// 
			this->label24->AutoSize = true;
			this->label24->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label24->Location = System::Drawing::Point(238, 383);
			this->label24->Name = L"label24";
			this->label24->Size = System::Drawing::Size(66, 15);
			this->label24->TabIndex = 67;
			this->label24->Text = L"1/2 unidad";
			// 
			// label25
			// 
			this->label25->AutoSize = true;
			this->label25->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label25->Location = System::Drawing::Point(238, 368);
			this->label25->Name = L"label25";
			this->label25->Size = System::Drawing::Size(66, 15);
			this->label25->TabIndex = 66;
			this->label25->Text = L"1/2 unidad";
			// 
			// label26
			// 
			this->label26->AutoSize = true;
			this->label26->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label26->Location = System::Drawing::Point(245, 353);
			this->label26->Name = L"label26";
			this->label26->Size = System::Drawing::Size(54, 15);
			this->label26->TabIndex = 65;
			this->label26->Text = L"1 unidad";
			// 
			// label27
			// 
			this->label27->AutoSize = true;
			this->label27->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label27->Location = System::Drawing::Point(247, 338);
			this->label27->Name = L"label27";
			this->label27->Size = System::Drawing::Size(45, 15);
			this->label27->TabIndex = 64;
			this->label27->Text = L"3 hojas";
			// 
			// label28
			// 
			this->label28->AutoSize = true;
			this->label28->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label28->Location = System::Drawing::Point(24, 413);
			this->label28->Name = L"label28";
			this->label28->Size = System::Drawing::Size(46, 15);
			this->label28->TabIndex = 63;
			this->label28->Text = L"Coliflor";
			// 
			// label29
			// 
			this->label29->AutoSize = true;
			this->label29->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label29->Location = System::Drawing::Point(24, 398);
			this->label29->Name = L"label29";
			this->label29->Size = System::Drawing::Size(44, 15);
			this->label29->TabIndex = 62;
			this->label29->Text = L"Brócoli";
			// 
			// label30
			// 
			this->label30->AutoSize = true;
			this->label30->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label30->Location = System::Drawing::Point(24, 383);
			this->label30->Name = L"label30";
			this->label30->Size = System::Drawing::Size(60, 15);
			this->label30->TabIndex = 61;
			this->label30->Text = L"Zanahoria";
			// 
			// label31
			// 
			this->label31->AutoSize = true;
			this->label31->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label31->Location = System::Drawing::Point(24, 368);
			this->label31->Name = L"label31";
			this->label31->Size = System::Drawing::Size(44, 15);
			this->label31->TabIndex = 60;
			this->label31->Text = L"Pepino";
			// 
			// label32
			// 
			this->label32->AutoSize = true;
			this->label32->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label32->Location = System::Drawing::Point(24, 353);
			this->label32->Name = L"label32";
			this->label32->Size = System::Drawing::Size(47, 15);
			this->label32->TabIndex = 58;
			this->label32->Text = L"Tomate";
			// 
			// label33
			// 
			this->label33->AutoSize = true;
			this->label33->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label33->Location = System::Drawing::Point(24, 338);
			this->label33->Name = L"label33";
			this->label33->Size = System::Drawing::Size(52, 15);
			this->label33->TabIndex = 56;
			this->label33->Text = L"Lechuga";
			// 
			// label34
			// 
			this->label34->AutoSize = true;
			this->label34->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 11.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label34->Location = System::Drawing::Point(14, 308);
			this->label34->Name = L"label34";
			this->label34->Size = System::Drawing::Size(98, 20);
			this->label34->TabIndex = 55;
			this->label34->Text = L"Ingredientes:";
			// 
			// label35
			// 
			this->label35->AutoSize = true;
			this->label35->Font = (gcnew System::Drawing::Font(L"Lucida Calligraphy", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label35->Location = System::Drawing::Point(5, 274);
			this->label35->Name = L"label35";
			this->label35->Size = System::Drawing::Size(308, 21);
			this->label35->TabIndex = 54;
			this->label35->Text = L"Ensalada de verduras variadas";
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::OrangeRed;
			this->button5->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 14.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button5->Location = System::Drawing::Point(186, 480);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(120, 42);
			this->button5->TabIndex = 79;
			this->button5->Text = L"+ Agregar";
			this->button5->UseVisualStyleBackColor = false;
			// 
			// label40
			// 
			this->label40->AutoSize = true;
			this->label40->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label40->Location = System::Drawing::Point(249, 413);
			this->label40->Name = L"label40";
			this->label40->Size = System::Drawing::Size(45, 15);
			this->label40->TabIndex = 89;
			this->label40->Text = L"3 hojas";
			// 
			// label41
			// 
			this->label41->AutoSize = true;
			this->label41->Font = (gcnew System::Drawing::Font(L"Segoe UI", 15.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label41->ForeColor = System::Drawing::Color::OrangeRed;
			this->label41->Location = System::Drawing::Point(38, 485);
			this->label41->Name = L"label41";
			this->label41->Size = System::Drawing::Size(52, 30);
			this->label41->TabIndex = 77;
			this->label41->Text = L"S/ 6";
			// 
			// label42
			// 
			this->label42->AutoSize = true;
			this->label42->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label42->Location = System::Drawing::Point(255, 398);
			this->label42->Name = L"label42";
			this->label42->Size = System::Drawing::Size(39, 15);
			this->label42->TabIndex = 88;
			this->label42->Text = L"2 cda.";
			// 
			// label43
			// 
			this->label43->AutoSize = true;
			this->label43->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label43->Location = System::Drawing::Point(255, 383);
			this->label43->Name = L"label43";
			this->label43->Size = System::Drawing::Size(31, 15);
			this->label43->TabIndex = 87;
			this->label43->Text = L"15g.";
			// 
			// label44
			// 
			this->label44->AutoSize = true;
			this->label44->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label44->Location = System::Drawing::Point(244, 368);
			this->label44->Name = L"label44";
			this->label44->Size = System::Drawing::Size(52, 15);
			this->label44->TabIndex = 86;
			this->label44->Text = L"1/2 taza";
			// 
			// label45
			// 
			this->label45->AutoSize = true;
			this->label45->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label45->Location = System::Drawing::Point(240, 353);
			this->label45->Name = L"label45";
			this->label45->Size = System::Drawing::Size(66, 15);
			this->label45->TabIndex = 85;
			this->label45->Text = L"2 unidades";
			// 
			// label46
			// 
			this->label46->AutoSize = true;
			this->label46->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label46->Location = System::Drawing::Point(244, 338);
			this->label46->Name = L"label46";
			this->label46->Size = System::Drawing::Size(49, 15);
			this->label46->TabIndex = 84;
			this->label46->Text = L"1/2 lata";
			// 
			// label51
			// 
			this->label51->AutoSize = true;
			this->label51->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label51->Location = System::Drawing::Point(26, 413);
			this->label51->Name = L"label51";
			this->label51->Size = System::Drawing::Size(52, 15);
			this->label51->TabIndex = 83;
			this->label51->Text = L"Lechuga";
			// 
			// label52
			// 
			this->label52->AutoSize = true;
			this->label52->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label52->Location = System::Drawing::Point(26, 398);
			this->label52->Name = L"label52";
			this->label52->Size = System::Drawing::Size(85, 15);
			this->label52->TabIndex = 82;
			this->label52->Text = L"Cebolla picada";
			// 
			// label53
			// 
			this->label53->AutoSize = true;
			this->label53->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label53->Location = System::Drawing::Point(26, 383);
			this->label53->Name = L"label53";
			this->label53->Size = System::Drawing::Size(42, 15);
			this->label53->TabIndex = 81;
			this->label53->Text = L"Harina";
			// 
			// label54
			// 
			this->label54->AutoSize = true;
			this->label54->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label54->Location = System::Drawing::Point(26, 368);
			this->label54->Name = L"label54";
			this->label54->Size = System::Drawing::Size(53, 15);
			this->label54->TabIndex = 80;
			this->label54->Text = L"Espinaca";
			// 
			// label55
			// 
			this->label55->AutoSize = true;
			this->label55->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label55->Location = System::Drawing::Point(26, 353);
			this->label55->Name = L"label55";
			this->label55->Size = System::Drawing::Size(47, 15);
			this->label55->TabIndex = 78;
			this->label55->Text = L"Huevos";
			// 
			// label56
			// 
			this->label56->AutoSize = true;
			this->label56->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label56->Location = System::Drawing::Point(26, 338);
			this->label56->Name = L"label56";
			this->label56->Size = System::Drawing::Size(33, 15);
			this->label56->TabIndex = 76;
			this->label56->Text = L"Atún";
			// 
			// label57
			// 
			this->label57->AutoSize = true;
			this->label57->Font = (gcnew System::Drawing::Font(L"Segoe UI Semibold", 11.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label57->Location = System::Drawing::Point(16, 308);
			this->label57->Name = L"label57";
			this->label57->Size = System::Drawing::Size(98, 20);
			this->label57->TabIndex = 75;
			this->label57->Text = L"Ingredientes:";
			// 
			// label58
			// 
			this->label58->AutoSize = true;
			this->label58->Font = (gcnew System::Drawing::Font(L"Lucida Calligraphy", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label58->Location = System::Drawing::Point(7, 274);
			this->label58->Name = L"label58";
			this->label58->Size = System::Drawing::Size(308, 21);
			this->label58->TabIndex = 74;
			this->label58->Text = L"Torrejitas de atún con espinaca";
			// 
			// pictureBox2
			// 
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(0, 0);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(321, 270);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 1;
			this->pictureBox2->TabStop = false;
			// 
			// button6
			// 
			this->button6->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15.75F));
			this->button6->ForeColor = System::Drawing::Color::White;
			this->button6->Location = System::Drawing::Point(662, 23);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(133, 47);
			this->button6->TabIndex = 3;
			this->button6->Text = L"Pedidos";
			this->button6->UseVisualStyleBackColor = true;
			this->button6->Click += gcnew System::EventHandler(this, &Cenas::button6_Click);
			// 
			// Cenas
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(964, 684);
			this->Controls->Add(this->panel4);
			this->Controls->Add(this->panel3);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->Name = L"Cenas";
			this->Text = L"Cenas";
			this->Load += gcnew System::EventHandler(this, &Cenas::Cenas_Load);
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			this->panel4->ResumeLayout(false);
			this->panel4->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox3))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void panel1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}
private: System::Void Cenas_Load(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	formAnterior->Show();
	this->Close();
}
private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
}
};
}
