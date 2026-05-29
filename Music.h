#pragma once
#include "Controlador.h"

namespace AppMusicL {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de Music
	/// </summary>
	public ref class Music : public System::Windows::Forms::Form
	{
	public:
		Music(void)
		{

			{
				InitializeComponent();

				// Carga inicial usando el controlador (búsqueda vacía = trae todos)
				this->dataGridView1->DataSource = AppMusicL::ControladorMusic::BuscarGeneral("");
			}
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~Music()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Panel^ panel4;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Panel^ panel5;

	private: System::Windows::Forms::Panel^ panel7;
	private: System::Windows::Forms::Panel^ panel6;
	private: System::Windows::Forms::Panel^ panel8;
	private: System::Windows::Forms::Panel^ panel9;
	private: System::Windows::Forms::Panel^ panel10;
	private: System::Windows::Forms::Panel^ panel13;
	private: System::Windows::Forms::Panel^ panel12;
	private: System::Windows::Forms::Panel^ panel11;
	private: System::Windows::Forms::Panel^ panel15;
	private: System::Windows::Forms::Panel^ panel14;

	private: System::Windows::Forms::Panel^ panel16;


	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Panel^ panel19;
	private: System::Windows::Forms::Button^ button8;
	private: System::Windows::Forms::Button^ button7;
	private: System::Windows::Forms::Button^ button9;
	private: System::Windows::Forms::Button^ button10;
	private: System::Windows::Forms::Button^ button11;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Panel^ panel17;
	private: System::Windows::Forms::Panel^ panel18;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Panel^ panel20;
	private: System::Windows::Forms::PictureBox^ pictureBox2;
	private: System::Windows::Forms::Panel^ panel21;
	private: System::Windows::Forms::Button^ button12;



	protected:

	private:
		bool dragging = false;
		Point offset;
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>    this->ResumeLayout(false);
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Music::typeid));
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->panel8 = (gcnew System::Windows::Forms::Panel());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->panel17 = (gcnew System::Windows::Forms::Panel());
			this->panel9 = (gcnew System::Windows::Forms::Panel());
			this->panel7 = (gcnew System::Windows::Forms::Panel());
			this->panel5 = (gcnew System::Windows::Forms::Panel());
			this->panel6 = (gcnew System::Windows::Forms::Panel());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->panel18 = (gcnew System::Windows::Forms::Panel());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->panel10 = (gcnew System::Windows::Forms::Panel());
			this->panel21 = (gcnew System::Windows::Forms::Panel());
			this->button12 = (gcnew System::Windows::Forms::Button());
			this->panel20 = (gcnew System::Windows::Forms::Panel());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->panel19 = (gcnew System::Windows::Forms::Panel());
			this->button11 = (gcnew System::Windows::Forms::Button());
			this->button7 = (gcnew System::Windows::Forms::Button());
			this->button8 = (gcnew System::Windows::Forms::Button());
			this->panel16 = (gcnew System::Windows::Forms::Panel());
			this->button10 = (gcnew System::Windows::Forms::Button());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button9 = (gcnew System::Windows::Forms::Button());
			this->panel15 = (gcnew System::Windows::Forms::Panel());
			this->panel14 = (gcnew System::Windows::Forms::Panel());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->panel13 = (gcnew System::Windows::Forms::Panel());
			this->panel12 = (gcnew System::Windows::Forms::Panel());
			this->panel11 = (gcnew System::Windows::Forms::Panel());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->panel1->SuspendLayout();
			this->panel4->SuspendLayout();
			this->panel8->SuspendLayout();
			this->panel5->SuspendLayout();
			this->panel6->SuspendLayout();
			this->panel3->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->panel2->SuspendLayout();
			this->panel10->SuspendLayout();
			this->panel20->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
			this->panel19->SuspendLayout();
			this->panel16->SuspendLayout();
			this->panel14->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Dock = System::Windows::Forms::DockStyle::Left;
			this->button1->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button1->ForeColor = System::Drawing::Color::White;
			this->button1->Location = System::Drawing::Point(76, 0);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(38, 44);
			this->button1->TabIndex = 0;
			this->button1->Text = L"X";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Music::button1_Click);
			// 
			// button2
			// 
			this->button2->Dock = System::Windows::Forms::DockStyle::Left;
			this->button2->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button2->ForeColor = System::Drawing::Color::White;
			this->button2->Location = System::Drawing::Point(0, 0);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(38, 44);
			this->button2->TabIndex = 1;
			this->button2->Text = L"-";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Music::button2_Click);
			// 
			// button3
			// 
			this->button3->Dock = System::Windows::Forms::DockStyle::Left;
			this->button3->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button3->ForeColor = System::Drawing::Color::White;
			this->button3->Location = System::Drawing::Point(38, 0);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(38, 44);
			this->button3->TabIndex = 2;
			this->button3->Text = L" ◻";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &Music::button3_Click);
			// 
			// panel1
			// 
			this->panel1->Controls->Add(this->panel4);
			this->panel1->Controls->Add(this->panel3);
			this->panel1->Controls->Add(this->panel2);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(998, 44);
			this->panel1->TabIndex = 3;
			this->panel1->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &Music::Music_MouseDown);
			this->panel1->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &Music::Music_MouseMove);
			this->panel1->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &Music::Music_MouseUp);
			// 
			// panel4
			// 
			this->panel4->Controls->Add(this->panel8);
			this->panel4->Controls->Add(this->panel7);
			this->panel4->Controls->Add(this->panel5);
			this->panel4->Dock = System::Windows::Forms::DockStyle::Left;
			this->panel4->Location = System::Drawing::Point(223, 0);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(547, 44);
			this->panel4->TabIndex = 4;
			// 
			// panel8
			// 
			this->panel8->Controls->Add(this->textBox1);
			this->panel8->Controls->Add(this->panel17);
			this->panel8->Controls->Add(this->panel9);
			this->panel8->Dock = System::Windows::Forms::DockStyle::Left;
			this->panel8->Location = System::Drawing::Point(68, 0);
			this->panel8->Name = L"panel8";
			this->panel8->Size = System::Drawing::Size(391, 44);
			this->panel8->TabIndex = 4;
			// 
			// textBox1
			// 
			this->textBox1->BackColor = System::Drawing::Color::Gray;
			this->textBox1->BorderStyle = System::Windows::Forms::BorderStyle::None;
			this->textBox1->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Tahoma", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->textBox1->ForeColor = System::Drawing::Color::White;
			this->textBox1->Location = System::Drawing::Point(10, 12);
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(381, 32);
			this->textBox1->TabIndex = 0;
			// 
			// panel17
			// 
			this->panel17->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel17->Location = System::Drawing::Point(10, 0);
			this->panel17->Name = L"panel17";
			this->panel17->Size = System::Drawing::Size(381, 10);
			this->panel17->TabIndex = 6;
			// 
			// panel9
			// 
			this->panel9->Dock = System::Windows::Forms::DockStyle::Left;
			this->panel9->Location = System::Drawing::Point(0, 0);
			this->panel9->Name = L"panel9";
			this->panel9->Size = System::Drawing::Size(10, 44);
			this->panel9->TabIndex = 0;
			// 
			// panel7
			// 
			this->panel7->Dock = System::Windows::Forms::DockStyle::Right;
			this->panel7->Location = System::Drawing::Point(456, 0);
			this->panel7->Name = L"panel7";
			this->panel7->Size = System::Drawing::Size(91, 44);
			this->panel7->TabIndex = 4;
			// 
			// panel5
			// 
			this->panel5->Controls->Add(this->panel6);
			this->panel5->Dock = System::Windows::Forms::DockStyle::Left;
			this->panel5->Location = System::Drawing::Point(0, 0);
			this->panel5->Name = L"panel5";
			this->panel5->Size = System::Drawing::Size(68, 44);
			this->panel5->TabIndex = 3;
			// 
			// panel6
			// 
			this->panel6->Controls->Add(this->button4);
			this->panel6->Controls->Add(this->panel18);
			this->panel6->Dock = System::Windows::Forms::DockStyle::Left;
			this->panel6->Location = System::Drawing::Point(0, 0);
			this->panel6->Name = L"panel6";
			this->panel6->Size = System::Drawing::Size(62, 44);
			this->panel6->TabIndex = 4;
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::Gray;
			this->button4->Dock = System::Windows::Forms::DockStyle::Left;
			this->button4->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button4->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button4->ForeColor = System::Drawing::Color::White;
			this->button4->Location = System::Drawing::Point(0, 10);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(59, 34);
			this->button4->TabIndex = 7;
			this->button4->Text = L"Buscar";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &Music::button4_Click_1);
			// 
			// panel18
			// 
			this->panel18->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel18->Location = System::Drawing::Point(0, 0);
			this->panel18->Name = L"panel18";
			this->panel18->Size = System::Drawing::Size(62, 10);
			this->panel18->TabIndex = 6;
			// 
			// panel3
			// 
			this->panel3->Controls->Add(this->label2);
			this->panel3->Controls->Add(this->label1);
			this->panel3->Controls->Add(this->pictureBox1);
			this->panel3->Dock = System::Windows::Forms::DockStyle::Left;
			this->panel3->Location = System::Drawing::Point(0, 0);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(223, 44);
			this->panel3->TabIndex = 4;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::Color::Red;
			this->label2->Location = System::Drawing::Point(81, 16);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(26, 13);
			this->label2->TabIndex = 8;
			this->label2->Text = L"App";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->ForeColor = System::Drawing::Color::White;
			this->label1->Location = System::Drawing::Point(50, 16);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(35, 13);
			this->label1->TabIndex = 7;
			this->label1->Text = L"Music";
			// 
			// pictureBox1
			// 
			this->pictureBox1->Dock = System::Windows::Forms::DockStyle::Left;
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(0, 0);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(44, 44);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 6;
			this->pictureBox1->TabStop = false;
			// 
			// panel2
			// 
			this->panel2->Controls->Add(this->button1);
			this->panel2->Controls->Add(this->button3);
			this->panel2->Controls->Add(this->button2);
			this->panel2->Dock = System::Windows::Forms::DockStyle::Right;
			this->panel2->Location = System::Drawing::Point(884, 0);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(114, 44);
			this->panel2->TabIndex = 4;
			// 
			// panel10
			// 
			this->panel10->Controls->Add(this->panel21);
			this->panel10->Controls->Add(this->button12);
			this->panel10->Controls->Add(this->panel20);
			this->panel10->Controls->Add(this->panel19);
			this->panel10->Controls->Add(this->panel16);
			this->panel10->Controls->Add(this->panel15);
			this->panel10->Controls->Add(this->panel14);
			this->panel10->Controls->Add(this->panel13);
			this->panel10->Controls->Add(this->panel12);
			this->panel10->Controls->Add(this->panel11);
			this->panel10->Dock = System::Windows::Forms::DockStyle::Left;
			this->panel10->Location = System::Drawing::Point(0, 44);
			this->panel10->Name = L"panel10";
			this->panel10->Size = System::Drawing::Size(200, 421);
			this->panel10->TabIndex = 4;
			// 
			// panel21
			// 
			this->panel21->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->panel21->Location = System::Drawing::Point(22, 398);
			this->panel21->Name = L"panel21";
			this->panel21->Size = System::Drawing::Size(157, 23);
			this->panel21->TabIndex = 11;
			// 
			// button12
			// 
			this->button12->BackColor = System::Drawing::Color::Red;
			this->button12->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button12->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button12->ForeColor = System::Drawing::Color::White;
			this->button12->Location = System::Drawing::Point(22, 367);
			this->button12->Name = L"button12";
			this->button12->Size = System::Drawing::Size(157, 25);
			this->button12->TabIndex = 11;
			this->button12->Text = L"PLAY";
			this->button12->UseVisualStyleBackColor = false;
			// 
			// panel20
			// 
			this->panel20->Controls->Add(this->pictureBox2);
			this->panel20->Location = System::Drawing::Point(28, 252);
			this->panel20->Name = L"panel20";
			this->panel20->Size = System::Drawing::Size(145, 109);
			this->panel20->TabIndex = 10;
			// 
			// pictureBox2
			// 
			this->pictureBox2->BackColor = System::Drawing::Color::White;
			this->pictureBox2->Location = System::Drawing::Point(3, 3);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(145, 109);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox2->TabIndex = 11;
			this->pictureBox2->TabStop = false;
			// 
			// panel19
			// 
			this->panel19->Controls->Add(this->button11);
			this->panel19->Controls->Add(this->button7);
			this->panel19->Controls->Add(this->button8);
			this->panel19->Location = System::Drawing::Point(22, 159);
			this->panel19->Margin = System::Windows::Forms::Padding(2);
			this->panel19->Name = L"panel19";
			this->panel19->Size = System::Drawing::Size(157, 80);
			this->panel19->TabIndex = 9;
			// 
			// button11
			// 
			this->button11->BackColor = System::Drawing::Color::Gray;
			this->button11->Dock = System::Windows::Forms::DockStyle::Top;
			this->button11->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button11->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button11->ForeColor = System::Drawing::Color::White;
			this->button11->Location = System::Drawing::Point(0, 49);
			this->button11->Margin = System::Windows::Forms::Padding(2);
			this->button11->Name = L"button11";
			this->button11->Size = System::Drawing::Size(157, 22);
			this->button11->TabIndex = 10;
			this->button11->Text = L"Eliminar de Playlist 1";
			this->button11->UseVisualStyleBackColor = false;
			this->button11->Click += gcnew System::EventHandler(this, &Music::button11_Click);
			// 
			// button7
			// 
			this->button7->BackColor = System::Drawing::Color::Gray;
			this->button7->Dock = System::Windows::Forms::DockStyle::Top;
			this->button7->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button7->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button7->ForeColor = System::Drawing::Color::White;
			this->button7->Location = System::Drawing::Point(0, 26);
			this->button7->Margin = System::Windows::Forms::Padding(2);
			this->button7->Name = L"button7";
			this->button7->Size = System::Drawing::Size(157, 23);
			this->button7->TabIndex = 9;
			this->button7->Text = L"Ver Playlist 1";
			this->button7->UseVisualStyleBackColor = false;
			this->button7->Click += gcnew System::EventHandler(this, &Music::button7_Click);
			// 
			// button8
			// 
			this->button8->BackColor = System::Drawing::Color::Gray;
			this->button8->Dock = System::Windows::Forms::DockStyle::Top;
			this->button8->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button8->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button8->ForeColor = System::Drawing::Color::White;
			this->button8->Location = System::Drawing::Point(0, 0);
			this->button8->Margin = System::Windows::Forms::Padding(2);
			this->button8->Name = L"button8";
			this->button8->Size = System::Drawing::Size(157, 26);
			this->button8->TabIndex = 8;
			this->button8->Text = L"Agregar a Playlist 1";
			this->button8->UseVisualStyleBackColor = false;
			this->button8->Click += gcnew System::EventHandler(this, &Music::button8_Click);
			// 
			// panel16
			// 
			this->panel16->Controls->Add(this->button10);
			this->panel16->Controls->Add(this->button6);
			this->panel16->Controls->Add(this->button9);
			this->panel16->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel16->Location = System::Drawing::Point(22, 63);
			this->panel16->Name = L"panel16";
			this->panel16->Size = System::Drawing::Size(157, 91);
			this->panel16->TabIndex = 5;
			// 
			// button10
			// 
			this->button10->BackColor = System::Drawing::Color::Gray;
			this->button10->Dock = System::Windows::Forms::DockStyle::Top;
			this->button10->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button10->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button10->ForeColor = System::Drawing::Color::White;
			this->button10->Location = System::Drawing::Point(0, 60);
			this->button10->Margin = System::Windows::Forms::Padding(2);
			this->button10->Name = L"button10";
			this->button10->Size = System::Drawing::Size(157, 30);
			this->button10->TabIndex = 1;
			this->button10->Text = L"Eliminar de favoritos";
			this->button10->UseVisualStyleBackColor = false;
			this->button10->Click += gcnew System::EventHandler(this, &Music::button10_Click);
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::Gray;
			this->button6->Dock = System::Windows::Forms::DockStyle::Top;
			this->button6->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button6->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button6->ForeColor = System::Drawing::Color::White;
			this->button6->Location = System::Drawing::Point(0, 30);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(157, 30);
			this->button6->TabIndex = 0;
			this->button6->Text = L"Favoritos";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &Music::button6_Click);
			// 
			// button9
			// 
			this->button9->BackColor = System::Drawing::Color::Gray;
			this->button9->Dock = System::Windows::Forms::DockStyle::Top;
			this->button9->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button9->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button9->ForeColor = System::Drawing::SystemColors::ControlLightLight;
			this->button9->Location = System::Drawing::Point(0, 0);
			this->button9->Margin = System::Windows::Forms::Padding(2);
			this->button9->Name = L"button9";
			this->button9->Size = System::Drawing::Size(157, 30);
			this->button9->TabIndex = 0;
			this->button9->Text = L"Agregar a favoritos";
			this->button9->UseVisualStyleBackColor = false;
			this->button9->Click += gcnew System::EventHandler(this, &Music::button9_Click);
			// 
			// panel15
			// 
			this->panel15->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel15->Location = System::Drawing::Point(22, 53);
			this->panel15->Name = L"panel15";
			this->panel15->Size = System::Drawing::Size(157, 10);
			this->panel15->TabIndex = 4;
			// 
			// panel14
			// 
			this->panel14->Controls->Add(this->button5);
			this->panel14->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel14->Location = System::Drawing::Point(22, 28);
			this->panel14->Name = L"panel14";
			this->panel14->Size = System::Drawing::Size(157, 25);
			this->panel14->TabIndex = 3;
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::Gray;
			this->button5->Dock = System::Windows::Forms::DockStyle::Top;
			this->button5->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->button5->Font = (gcnew System::Drawing::Font(L"Century Gothic", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->button5->ForeColor = System::Drawing::Color::White;
			this->button5->Location = System::Drawing::Point(0, 0);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(157, 24);
			this->button5->TabIndex = 0;
			this->button5->Text = L"Inicio";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &Music::button5_Click);
			// 
			// panel13
			// 
			this->panel13->Dock = System::Windows::Forms::DockStyle::Top;
			this->panel13->Location = System::Drawing::Point(22, 0);
			this->panel13->Name = L"panel13";
			this->panel13->Size = System::Drawing::Size(157, 28);
			this->panel13->TabIndex = 2;
			// 
			// panel12
			// 
			this->panel12->Dock = System::Windows::Forms::DockStyle::Right;
			this->panel12->Location = System::Drawing::Point(179, 0);
			this->panel12->Name = L"panel12";
			this->panel12->Size = System::Drawing::Size(21, 421);
			this->panel12->TabIndex = 1;
			// 
			// panel11
			// 
			this->panel11->Dock = System::Windows::Forms::DockStyle::Left;
			this->panel11->Location = System::Drawing::Point(0, 0);
			this->panel11->Name = L"panel11";
			this->panel11->Size = System::Drawing::Size(22, 421);
			this->panel11->TabIndex = 0;
			// 
			// dataGridView1
			// 
			this->dataGridView1->BackgroundColor = System::Drawing::SystemColors::ActiveCaptionText;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(206, 50);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 51;
			this->dataGridView1->Size = System::Drawing::Size(780, 372);
			this->dataGridView1->TabIndex = 5;
			this->dataGridView1->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &Music::dataGridView1_CellContentClick);
			// 
			// Music
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Black;
			this->ClientSize = System::Drawing::Size(998, 465);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->panel10);
			this->Controls->Add(this->panel1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"Music";
			this->Text = L"Music";
			this->panel1->ResumeLayout(false);
			this->panel4->ResumeLayout(false);
			this->panel8->ResumeLayout(false);
			this->panel8->PerformLayout();
			this->panel5->ResumeLayout(false);
			this->panel6->ResumeLayout(false);
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->panel2->ResumeLayout(false);
			this->panel10->ResumeLayout(false);
			this->panel20->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->panel19->ResumeLayout(false);
			this->panel16->ResumeLayout(false);
			this->panel14->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		Application::Exit();

	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		this->WindowState = FormWindowState::Minimized;
	}
	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
		if (this->WindowState == FormWindowState::Maximized)
			this->WindowState = FormWindowState::Normal;
		else
			this->WindowState = FormWindowState::Maximized;
	}
	private: System::Void flowLayoutPanel1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}
	private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
		if (e->RowIndex >= 0 && dataGridView1->CurrentRow != nullptr) {

			// 1. Extraer el objeto de la columna asegurando el nombre o índice
			// Nota: Asegúrate de que "Portada" sea el nombre de la columna en el DataTable/Query
			System::Object^ celdaImagen = dataGridView1->CurrentRow->Cells["Portada"]->Value;

			// 2. Llamar al método de tu portadas.h 
			System::Drawing::Image^ portadaMusica = Portadas::CargarPortada(celdaImagen);

			// 3. Asignar el resultado al PictureBox
			if (portadaMusica != nullptr) {
				pictureBox2->Image = portadaMusica;
				pictureBox2->SizeMode = PictureBoxSizeMode::StretchImage;
			}
			else {
				pictureBox2->Image = nullptr;
			}
		}

	}
	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {

		String^ textoBusqueda = this->textBox1->Text;

		// Ahora busca en canciones, álbumes o autores al mismo tiempo
		this->dataGridView1->DataSource = AppMusicL::ControladorMusic::BuscarGeneral(textoBusqueda);
	}

	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
		this->textBox1->Text = "";
		this->dataGridView1->DataSource = AppMusicL::ControladorMusic::BuscarGeneral("");
	}

	private: System::Void button7_Click(System::Object^ sender, System::EventArgs^ e) {
		this->dataGridView1->DataSource = AppMusicL::ControladorMusic::ObtenerPlaylist(2);
	}
	private: System::Void button8_Click(System::Object^ sender, System::EventArgs^ e) {
		if (dataGridView1->CurrentRow == nullptr) {
			MessageBox::Show("Selecciona una canción primero.");
			return;
		}
		int id_cancion = Convert::ToInt32(dataGridView1->CurrentRow->Cells["ID"]->Value);
		if (AppMusicL::ControladorMusic::AgregarAPlaylist(id_cancion, 2))
			MessageBox::Show("Agregado a Playlist 1!");
		else
			MessageBox::Show("Error al agregar.");
	}
	private: System::Void button9_Click(System::Object^ sender, System::EventArgs^ e) {
		if (dataGridView1->CurrentRow == nullptr) {
			MessageBox::Show("Selecciona una canción primero.");
			return;
		}
		int id_cancion = Convert::ToInt32(dataGridView1->CurrentRow->Cells["ID"]->Value);
		if (AppMusicL::ControladorMusic::AgregarAPlaylist(id_cancion, 1))
			MessageBox::Show("Agregado a Favoritos!");
		else
			MessageBox::Show("Error al agregar.");
	}
	private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
		this->dataGridView1->DataSource = AppMusicL::ControladorMusic::ObtenerPlaylist(1);
	}
	private: System::Void button10_Click(System::Object^ sender, System::EventArgs^ e) {
		if (dataGridView1->CurrentRow == nullptr) {
			MessageBox::Show("Selecciona una canción primero.");
			return;
		}
		int id_cancion = Convert::ToInt32(dataGridView1->CurrentRow->Cells["ID"]->Value);
		if (AppMusicL::ControladorMusic::EliminarDePlaylist(id_cancion, 1)) {
			MessageBox::Show("Eliminado de Favoritos!");
			this->dataGridView1->DataSource = AppMusicL::ControladorMusic::ObtenerPlaylist(1);
		}
		else
			MessageBox::Show("La canción no estaba en Favoritos.");
	}
	private: System::Void button11_Click(System::Object^ sender, System::EventArgs^ e) {
		if (dataGridView1->CurrentRow == nullptr) {
			MessageBox::Show("Selecciona una canción primero.");
			return;
		}
		int id_cancion = Convert::ToInt32(dataGridView1->CurrentRow->Cells["ID"]->Value);
		if (AppMusicL::ControladorMusic::EliminarDePlaylist(id_cancion, 2)) {
			MessageBox::Show("Eliminado de Playlist 1!");
			this->dataGridView1->DataSource = AppMusicL::ControladorMusic::ObtenerPlaylist(2);
		}
		else
			MessageBox::Show("La canción no estaba en Playlist 1.");
	}


		   ///
	private: System::Void Music_MouseDown(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {

		dragging = true;
		offset = Point(e->X, e->Y);
	}

	private: System::Void Music_MouseMove(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {

		if (dragging) {

			Point currentScreenPos = PointToScreen(Point(e->X, e->Y));

			this->Location = Point(
				currentScreenPos.X - offset.X,
				currentScreenPos.Y - offset.Y
			);
		}
	}

	private: System::Void Music_MouseUp(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {

		dragging = false;
	}
	private: System::Void button4_Click_1(System::Object^ sender, System::EventArgs^ e) {
		// 1. Jalamos el texto usando el nombre real de tu componente: textBox1
		String^ textoBusqueda = this->textBox1->Text;

		// 2. Llamamos a tu controlador pasándole el filtro
		System::Data::DataTable^ datosFiltrados = AppMusicL::ControladorMusic::BuscarGeneral(textoBusqueda);

		// 3. Refrescamos el DataGridView con los resultados de la búsqueda
		this->dataGridView1->DataSource = datosFiltrados;

		// 4. Mantenemos oculta la columna binaria de la Portada para no romper la estética
		if (this->dataGridView1->Columns->Contains("Portada")) {
			this->dataGridView1->Columns["Portada"]->Visible = false;
		}
		
			
		
	
	}
		  // catch (Exception^ ex) {
			//   MessageBox::Show("Error al buscar: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		  // }

	
};
}


