#pragma once
#include "DatabaseConfig.h"
#include "Student.h"

namespace AshesiMIS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;

	public ref class frmStudentManagement : public System::Windows::Forms::Form
	{
	public:
		frmStudentManagement(void)
		{
			InitializeComponent();
			LoadProgrammes();
			LoadStudents();
		}

	protected:
		~frmStudentManagement()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::DataGridView^ dgvStudents;
	private: System::Windows::Forms::TextBox^ txtFirstName;
	private: System::Windows::Forms::TextBox^ txtLastName;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::TextBox^ txtPassword;
	private: System::Windows::Forms::TextBox^ txtPhone;
	private: System::Windows::Forms::TextBox^ txtAddress;
	private: System::Windows::Forms::TextBox^ txtMatricNumber;
	private: System::Windows::Forms::ComboBox^ cmbProgramme;
	private: System::Windows::Forms::ComboBox^ cmbLevel;
	private: System::Windows::Forms::ComboBox^ cmbStatus;
	private: System::Windows::Forms::DateTimePicker^ dtpDOB;
	private: System::Windows::Forms::DateTimePicker^ dtpEnrollment;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnClear;
	private: System::Windows::Forms::Button^ btnSearch;
	private: System::Windows::Forms::TextBox^ txtSearch;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::GroupBox^ groupBox2;

	private:
		System::ComponentModel::Container^ components;
		int selectedStudentID = 0;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->dgvStudents = (gcnew System::Windows::Forms::DataGridView());
			this->txtFirstName = (gcnew System::Windows::Forms::TextBox());
			this->txtLastName = (gcnew System::Windows::Forms::TextBox());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->txtPhone = (gcnew System::Windows::Forms::TextBox());
			this->txtAddress = (gcnew System::Windows::Forms::TextBox());
			this->txtMatricNumber = (gcnew System::Windows::Forms::TextBox());
			this->cmbProgramme = (gcnew System::Windows::Forms::ComboBox());
			this->cmbLevel = (gcnew System::Windows::Forms::ComboBox());
			this->cmbStatus = (gcnew System::Windows::Forms::ComboBox());
			this->dtpDOB = (gcnew System::Windows::Forms::DateTimePicker());
			this->dtpEnrollment = (gcnew System::Windows::Forms::DateTimePicker());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnClear = (gcnew System::Windows::Forms::Button());
			this->btnSearch = (gcnew System::Windows::Forms::Button());
			this->txtSearch = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudents))->BeginInit();
			this->groupBox1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->SuspendLayout();
			// 
			// dgvStudents
			// 
			this->dgvStudents->AllowUserToAddRows = false;
			this->dgvStudents->AllowUserToDeleteRows = false;
			this->dgvStudents->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvStudents->Location = System::Drawing::Point(12, 450);
			this->dgvStudents->Name = L"dgvStudents";
			this->dgvStudents->ReadOnly = true;
			this->dgvStudents->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvStudents->Size = System::Drawing::Size(1200, 300);
			this->dgvStudents->TabIndex = 0;
			this->dgvStudents->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &frmStudentManagement::dgvStudents_CellClick);
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->label1);
			this->groupBox1->Controls->Add(this->txtFirstName);
			this->groupBox1->Controls->Add(this->label2);
			this->groupBox1->Controls->Add(this->txtLastName);
			this->groupBox1->Controls->Add(this->label3);
			this->groupBox1->Controls->Add(this->txtEmail);
			this->groupBox1->Controls->Add(this->label4);
			this->groupBox1->Controls->Add(this->txtPassword);
			this->groupBox1->Controls->Add(this->label5);
			this->groupBox1->Controls->Add(this->txtPhone);
			this->groupBox1->Controls->Add(this->label6);
			this->groupBox1->Controls->Add(this->txtAddress);
			this->groupBox1->Controls->Add(this->label7);
			this->groupBox1->Controls->Add(this->dtpDOB);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->groupBox1->Location = System::Drawing::Point(12, 12);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(580, 350);
			this->groupBox1->TabIndex = 1;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Personal Information";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label1->Location = System::Drawing::Point(20, 40);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(80, 17);
			this->label1->TabIndex = 0;
			this->label1->Text = L"First Name:";
			// 
			// txtFirstName
			// 
			this->txtFirstName->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtFirstName->Location = System::Drawing::Point(180, 35);
			this->txtFirstName->Name = L"txtFirstName";
			this->txtFirstName->Size = System::Drawing::Size(350, 26);
			this->txtFirstName->TabIndex = 1;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label2->Location = System::Drawing::Point(20, 80);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(79, 17);
			this->label2->TabIndex = 2;
			this->label2->Text = L"Last Name:";
			// 
			// txtLastName
			// 
			this->txtLastName->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtLastName->Location = System::Drawing::Point(180, 75);
			this->txtLastName->Name = L"txtLastName";
			this->txtLastName->Size = System::Drawing::Size(350, 26);
			this->txtLastName->TabIndex = 3;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label3->Location = System::Drawing::Point(20, 120);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(46, 17);
			this->label3->TabIndex = 4;
			this->label3->Text = L"Email:";
			// 
			// txtEmail
			// 
			this->txtEmail->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtEmail->Location = System::Drawing::Point(180, 115);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(350, 26);
			this->txtEmail->TabIndex = 5;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label4->Location = System::Drawing::Point(20, 160);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(73, 17);
			this->label4->TabIndex = 6;
			this->label4->Text = L"Password:";
			// 
			// txtPassword
			// 
			this->txtPassword->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtPassword->Location = System::Drawing::Point(180, 155);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->Size = System::Drawing::Size(350, 26);
			this->txtPassword->TabIndex = 7;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label5->Location = System::Drawing::Point(20, 200);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(53, 17);
			this->label5->TabIndex = 8;
			this->label5->Text = L"Phone:";
			// 
			// txtPhone
			// 
			this->txtPhone->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtPhone->Location = System::Drawing::Point(180, 195);
			this->txtPhone->Name = L"txtPhone";
			this->txtPhone->Size = System::Drawing::Size(350, 26);
			this->txtPhone->TabIndex = 9;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label6->Location = System::Drawing::Point(20, 240);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(64, 17);
			this->label6->TabIndex = 10;
			this->label6->Text = L"Address:";
			// 
			// txtAddress
			// 
			this->txtAddress->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtAddress->Location = System::Drawing::Point(180, 235);
			this->txtAddress->Multiline = true;
			this->txtAddress->Name = L"txtAddress";
			this->txtAddress->Size = System::Drawing::Size(350, 50);
			this->txtAddress->TabIndex = 11;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label7->Location = System::Drawing::Point(20, 305);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(96, 17);
			this->label7->TabIndex = 12;
			this->label7->Text = L"Date of Birth:";
			// 
			// dtpDOB
			// 
			this->dtpDOB->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->dtpDOB->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->dtpDOB->Location = System::Drawing::Point(180, 300);
			this->dtpDOB->Name = L"dtpDOB";
			this->dtpDOB->Size = System::Drawing::Size(350, 26);
			this->dtpDOB->TabIndex = 13;
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->label8);
			this->groupBox2->Controls->Add(this->txtMatricNumber);
			this->groupBox2->Controls->Add(this->label9);
			this->groupBox2->Controls->Add(this->cmbProgramme);
			this->groupBox2->Controls->Add(this->label10);
			this->groupBox2->Controls->Add(this->cmbLevel);
			this->groupBox2->Controls->Add(this->label11);
			this->groupBox2->Controls->Add(this->cmbStatus);
			this->groupBox2->Controls->Add(this->label12);
			this->groupBox2->Controls->Add(this->dtpEnrollment);
			this->groupBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->groupBox2->Location = System::Drawing::Point(620, 12);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(580, 280);
			this->groupBox2->TabIndex = 2;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Academic Information";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label8->Location = System::Drawing::Point(20, 40);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(149, 17);
			this->label8->TabIndex = 0;
			this->label8->Text = L"Matriculation Number:";
			// 
			// txtMatricNumber
			// 
			this->txtMatricNumber->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtMatricNumber->Location = System::Drawing::Point(200, 35);
			this->txtMatricNumber->Name = L"txtMatricNumber";
			this->txtMatricNumber->Size = System::Drawing::Size(350, 26);
			this->txtMatricNumber->TabIndex = 1;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label9->Location = System::Drawing::Point(20, 85);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(83, 17);
			this->label9->TabIndex = 2;
			this->label9->Text = L"Programme:";
			// 
			// cmbProgramme
			// 
			this->cmbProgramme->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbProgramme->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->cmbProgramme->FormattingEnabled = true;
			this->cmbProgramme->Location = System::Drawing::Point(200, 80);
			this->cmbProgramme->Name = L"cmbProgramme";
			this->cmbProgramme->Size = System::Drawing::Size(350, 28);
			this->cmbProgramme->TabIndex = 3;
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label10->Location = System::Drawing::Point(20, 130);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(45, 17);
			this->label10->TabIndex = 4;
			this->label10->Text = L"Level:";
			// 
			// cmbLevel
			// 
			this->cmbLevel->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbLevel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->cmbLevel->FormattingEnabled = true;
			this->cmbLevel->Items->AddRange(gcnew cli::array< System::Object^  >(7) {
				L"100", L"200", L"300", L"400", L"500", 
					L"600", L"700"
			});
			this->cmbLevel->Location = System::Drawing::Point(200, 125);
			this->cmbLevel->Name = L"cmbLevel";
			this->cmbLevel->Size = System::Drawing::Size(350, 28);
			this->cmbLevel->TabIndex = 5;
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label11->Location = System::Drawing::Point(20, 175);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(52, 17);
			this->label11->TabIndex = 6;
			this->label11->Text = L"Status:";
			// 
			// cmbStatus
			// 
			this->cmbStatus->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbStatus->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->cmbStatus->FormattingEnabled = true;
			this->cmbStatus->Items->AddRange(gcnew cli::array< System::Object^  >(4) {
				L"Active", L"Graduated", L"Suspended", 
					L"Withdrawn"
			});
			this->cmbStatus->Location = System::Drawing::Point(200, 170);
			this->cmbStatus->Name = L"cmbStatus";
			this->cmbStatus->Size = System::Drawing::Size(350, 28);
			this->cmbStatus->TabIndex = 7;
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label12->Location = System::Drawing::Point(20, 220);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(117, 17);
			this->label12->TabIndex = 8;
			this->label12->Text = L"Enrollment Date:";
			// 
			// dtpEnrollment
			// 
			this->dtpEnrollment->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->dtpEnrollment->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->dtpEnrollment->Location = System::Drawing::Point(200, 215);
			this->dtpEnrollment->Name = L"dtpEnrollment";
			this->dtpEnrollment->Size = System::Drawing::Size(350, 26);
			this->dtpEnrollment->TabIndex = 9;
			// 
			// btnSave
			// 
			this->btnSave->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(46)), static_cast<System::Int32>(static_cast<System::Byte>(204)),
				static_cast<System::Int32>(static_cast<System::Byte>(113)));
			this->btnSave->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSave->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnSave->ForeColor = System::Drawing::Color::White;
			this->btnSave->Location = System::Drawing::Point(620, 310);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(130, 45);
			this->btnSave->TabIndex = 3;
			this->btnSave->Text = L"Save";
			this->btnSave->UseVisualStyleBackColor = false;
			this->btnSave->Click += gcnew System::EventHandler(this, &frmStudentManagement::btnSave_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(52)), static_cast<System::Int32>(static_cast<System::Byte>(152)),
				static_cast<System::Int32>(static_cast<System::Byte>(219)));
			this->btnUpdate->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnUpdate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnUpdate->ForeColor = System::Drawing::Color::White;
			this->btnUpdate->Location = System::Drawing::Point(770, 310);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(130, 45);
			this->btnUpdate->TabIndex = 4;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = false;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &frmStudentManagement::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(231)), static_cast<System::Int32>(static_cast<System::Byte>(76)),
				static_cast<System::Int32>(static_cast<System::Byte>(60)));
			this->btnDelete->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDelete->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnDelete->ForeColor = System::Drawing::Color::White;
			this->btnDelete->Location = System::Drawing::Point(920, 310);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(130, 45);
			this->btnDelete->TabIndex = 5;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = false;
			this->btnDelete->Click += gcnew System::EventHandler(this, &frmStudentManagement::btnDelete_Click);
			// 
			// btnClear
			// 
			this->btnClear->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(149)), static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(166)));
			this->btnClear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClear->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnClear->ForeColor = System::Drawing::Color::White;
			this->btnClear->Location = System::Drawing::Point(1070, 310);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(130, 45);
			this->btnClear->TabIndex = 6;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = false;
			this->btnClear->Click += gcnew System::EventHandler(this, &frmStudentManagement::btnClear_Click);
			// 
			// txtSearch
			// 
			this->txtSearch->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtSearch->Location = System::Drawing::Point(12, 390);
			this->txtSearch->Name = L"txtSearch";
			this->txtSearch->Size = System::Drawing::Size(400, 26);
			this->txtSearch->TabIndex = 7;
			// 
			// btnSearch
			// 
			this->btnSearch->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(155)), static_cast<System::Int32>(static_cast<System::Byte>(89)),
				static_cast<System::Int32>(static_cast<System::Byte>(182)));
			this->btnSearch->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSearch->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnSearch->ForeColor = System::Drawing::Color::White;
			this->btnSearch->Location = System::Drawing::Point(430, 385);
			this->btnSearch->Name = L"btnSearch";
			this->btnSearch->Size = System::Drawing::Size(150, 35);
			this->btnSearch->TabIndex = 8;
			this->btnSearch->Text = L"Search";
			this->btnSearch->UseVisualStyleBackColor = false;
			this->btnSearch->Click += gcnew System::EventHandler(this, &frmStudentManagement::btnSearch_Click);
			// 
			// frmStudentManagement
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(240)), static_cast<System::Int32>(static_cast<System::Byte>(240)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->ClientSize = System::Drawing::Size(1224, 761);
			this->Controls->Add(this->btnSearch);
			this->Controls->Add(this->txtSearch);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->groupBox2);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->dgvStudents);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->MaximizeBox = false;
			this->Name = L"frmStudentManagement";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Student Management";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudents))->EndInit();
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void LoadProgrammes() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			MySqlCommand^ cmd = gcnew MySqlCommand("SELECT ID, Programme FROM programmes ORDER BY Programme", conn);
			MySqlDataReader^ reader = cmd->ExecuteReader();
			
			cmbProgramme->Items->Clear();
			while (reader->Read()) {
				String^ item = reader["ID"]->ToString() + " - " + reader["Programme"]->ToString();
				cmbProgramme->Items->Add(item);
			}
			
			reader->Close();
			conn->Close();
			
			if (cmbProgramme->Items->Count > 0) {
				cmbProgramme->SelectedIndex = 0;
			}
			
			cmbLevel->SelectedIndex = 0;
			cmbStatus->SelectedIndex = 0;
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading programmes: " + ex->Message, "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void LoadStudents() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			String^ query = "SELECT s.student_id, u.FirstName, u.LastName, u.Email, s.MatriculationNumber, " +
				"p.Programme, s.level, s.StudentStatus, s.GPA, s.TotalCreditsCompleted " +
				"FROM students s " +
				"INNER JOIN users u ON s.student_id = u.ID " +
				"INNER JOIN programmes p ON s.programmeofstudy = p.ID " +
				"ORDER BY s.MatriculationNumber";
			
			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			
			dgvStudents->DataSource = dt;
			dgvStudents->Columns["student_id"]->HeaderText = "ID";
			dgvStudents->Columns["FirstName"]->HeaderText = "First Name";
			dgvStudents->Columns["LastName"]->HeaderText = "Last Name";
			dgvStudents->Columns["Email"]->HeaderText = "Email";
			dgvStudents->Columns["MatriculationNumber"]->HeaderText = "Matric Number";
			dgvStudents->Columns["Programme"]->HeaderText = "Programme";
			dgvStudents->Columns["level"]->HeaderText = "Level";
			dgvStudents->Columns["StudentStatus"]->HeaderText = "Status";
			dgvStudents->Columns["GPA"]->HeaderText = "GPA";
			dgvStudents->Columns["TotalCreditsCompleted"]->HeaderText = "Credits";
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading students: " + ex->Message, "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
		// Validation
		if (String::IsNullOrWhiteSpace(txtFirstName->Text) || 
			String::IsNullOrWhiteSpace(txtLastName->Text) ||
			String::IsNullOrWhiteSpace(txtEmail->Text) ||
			String::IsNullOrWhiteSpace(txtPassword->Text) ||
			String::IsNullOrWhiteSpace(txtMatricNumber->Text)) {
			MessageBox::Show("Please fill all required fields", "Validation Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			// Check if matriculation number already exists
			MySqlCommand^ checkCmd = gcnew MySqlCommand(
				"SELECT COUNT(*) FROM students WHERE MatriculationNumber=@matric", conn);
			checkCmd->Parameters->AddWithValue("@matric", txtMatricNumber->Text->Trim());
			int count = Convert::ToInt32(checkCmd->ExecuteScalar());
			
			if (count > 0) {
				MessageBox::Show("Matriculation number already exists!", "Error", 
					MessageBoxButtons::OK, MessageBoxIcon::Error);
				conn->Close();
				return;
			}
			
			// Insert into users table
			String^ userQuery = "INSERT INTO users (FirstName, LastName, Email, Password, Role, " +
				"PhoneNumber, Address, DateOfBirth, IsActive) " +
				"VALUES (@fname, @lname, @email, @pwd, 1, @phone, @address, @dob, TRUE)";
			
			MySqlCommand^ userCmd = gcnew MySqlCommand(userQuery, conn);
			userCmd->Parameters->AddWithValue("@fname", txtFirstName->Text->Trim());
			userCmd->Parameters->AddWithValue("@lname", txtLastName->Text->Trim());
			userCmd->Parameters->AddWithValue("@email", txtEmail->Text->Trim());
			userCmd->Parameters->AddWithValue("@pwd", txtPassword->Text->Trim());
			userCmd->Parameters->AddWithValue("@phone", txtPhone->Text->Trim());
			userCmd->Parameters->AddWithValue("@address", txtAddress->Text->Trim());
			userCmd->Parameters->AddWithValue("@dob", dtpDOB->Value.ToString("yyyy-MM-dd"));
			
			userCmd->ExecuteNonQuery();
			
			// Get the inserted user ID
			MySqlCommand^ lastIdCmd = gcnew MySqlCommand("SELECT LAST_INSERT_ID()", conn);
			int userID = Convert::ToInt32(lastIdCmd->ExecuteScalar());
			
			// Extract programme ID from combo box
			String^ progItem = cmbProgramme->SelectedItem->ToString();
			int progID = Convert::ToInt32(progItem->Split('-')[0]->Trim());
			
			// Insert into students table
			String^ studentQuery = "INSERT INTO students (student_id, MatriculationNumber, level, " +
				"programmeofstudy, EnrollmentDate, GPA, TotalCreditsCompleted, StudentStatus) " +
				"VALUES (@sid, @matric, @level, @prog, @enroll, 0.00, 0, @status)";
			
			MySqlCommand^ studentCmd = gcnew MySqlCommand(studentQuery, conn);
			studentCmd->Parameters->AddWithValue("@sid", userID);
			studentCmd->Parameters->AddWithValue("@matric", txtMatricNumber->Text->Trim());
			studentCmd->Parameters->AddWithValue("@level", Convert::ToInt32(cmbLevel->SelectedItem->ToString()));
			studentCmd->Parameters->AddWithValue("@prog", progID);
			studentCmd->Parameters->AddWithValue("@enroll", dtpEnrollment->Value.ToString("yyyy-MM-dd"));
			studentCmd->Parameters->AddWithValue("@status", cmbStatus->SelectedItem->ToString());
			
			studentCmd->ExecuteNonQuery();
			
			conn->Close();
			
			MessageBox::Show("Student registered successfully!", "Success", 
				MessageBoxButtons::OK, MessageBoxIcon::Information);
			
			ClearForm();
			LoadStudents();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error saving student: " + ex->Message, "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
		if (selectedStudentID == 0) {
			MessageBox::Show("Please select a student to update", "Warning", 
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			// Update users table
			String^ userQuery = "UPDATE users SET FirstName=@fname, LastName=@lname, Email=@email, " +
				"PhoneNumber=@phone, Address=@address, DateOfBirth=@dob WHERE ID=@id";
			
			MySqlCommand^ userCmd = gcnew MySqlCommand(userQuery, conn);
			userCmd->Parameters->AddWithValue("@fname", txtFirstName->Text->Trim());
			userCmd->Parameters->AddWithValue("@lname", txtLastName->Text->Trim());
			userCmd->Parameters->AddWithValue("@email", txtEmail->Text->Trim());
			userCmd->Parameters->AddWithValue("@phone", txtPhone->Text->Trim());
			userCmd->Parameters->AddWithValue("@address", txtAddress->Text->Trim());
			userCmd->Parameters->AddWithValue("@dob", dtpDOB->Value.ToString("yyyy-MM-dd"));
			userCmd->Parameters->AddWithValue("@id", selectedStudentID);
			
			userCmd->ExecuteNonQuery();
			
			// Extract programme ID
			String^ progItem = cmbProgramme->SelectedItem->ToString();
			int progID = Convert::ToInt32(progItem->Split('-')[0]->Trim());
			
			// Update students table
			String^ studentQuery = "UPDATE students SET MatriculationNumber=@matric, level=@level, " +
				"programmeofstudy=@prog, EnrollmentDate=@enroll, StudentStatus=@status WHERE student_id=@sid";
			
			MySqlCommand^ studentCmd = gcnew MySqlCommand(studentQuery, conn);
			studentCmd->Parameters->AddWithValue("@matric", txtMatricNumber->Text->Trim());
			studentCmd->Parameters->AddWithValue("@level", Convert::ToInt32(cmbLevel->SelectedItem->ToString()));
			studentCmd->Parameters->AddWithValue("@prog", progID);
			studentCmd->Parameters->AddWithValue("@enroll", dtpEnrollment->Value.ToString("yyyy-MM-dd"));
			studentCmd->Parameters->AddWithValue("@status", cmbStatus->SelectedItem->ToString());
			studentCmd->Parameters->AddWithValue("@sid", selectedStudentID);
			
			studentCmd->ExecuteNonQuery();
			
			conn->Close();
			
			MessageBox::Show("Student updated successfully!", "Success", 
				MessageBoxButtons::OK, MessageBoxIcon::Information);
			
			ClearForm();
			LoadStudents();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error updating student: " + ex->Message, "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
		if (selectedStudentID == 0) {
			MessageBox::Show("Please select a student to delete", "Warning", 
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		if (MessageBox::Show("Are you sure you want to delete this student?", "Confirm Delete", 
			MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::No) {
			return;
		}

		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			// Delete from users table (cascade will delete from students table)
			MySqlCommand^ cmd = gcnew MySqlCommand("DELETE FROM users WHERE ID=@id", conn);
			cmd->Parameters->AddWithValue("@id", selectedStudentID);
			cmd->ExecuteNonQuery();
			
			conn->Close();
			
			MessageBox::Show("Student deleted successfully!", "Success", 
				MessageBoxButtons::OK, MessageBoxIcon::Information);
			
			ClearForm();
			LoadStudents();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error deleting student: " + ex->Message, "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e) {
		ClearForm();
	}

	private: System::Void btnSearch_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ searchTerm = txtSearch->Text->Trim();
		
		if (String::IsNullOrWhiteSpace(searchTerm)) {
			LoadStudents();
			return;
		}

		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			String^ query = "SELECT s.student_id, u.FirstName, u.LastName, u.Email, s.MatriculationNumber, " +
				"p.Programme, s.level, s.StudentStatus, s.GPA, s.TotalCreditsCompleted " +
				"FROM students s " +
				"INNER JOIN users u ON s.student_id = u.ID " +
				"INNER JOIN programmes p ON s.programmeofstudy = p.ID " +
				"WHERE s.MatriculationNumber LIKE @search OR u.FirstName LIKE @search " +
				"OR u.LastName LIKE @search OR u.Email LIKE @search " +
				"ORDER BY s.MatriculationNumber";
			
			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			adapter->SelectCommand->Parameters->AddWithValue("@search", "%" + searchTerm + "%");
			
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			
			dgvStudents->DataSource = dt;
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error searching students: " + ex->Message, "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void dgvStudents_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
		if (e->RowIndex >= 0) {
			DataGridViewRow^ row = dgvStudents->Rows[e->RowIndex];
			
			selectedStudentID = Convert::ToInt32(row->Cells["student_id"]->Value);
			
			// Load full student details
			try {
				MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
				conn->Open();
				
				String^ query = "SELECT u.*, s.* FROM users u " +
					"INNER JOIN students s ON u.ID = s.student_id WHERE u.ID=@id";
				
				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
				cmd->Parameters->AddWithValue("@id", selectedStudentID);
				
				MySqlDataReader^ reader = cmd->ExecuteReader();
				
				if (reader->Read()) {
					txtFirstName->Text = reader["FirstName"]->ToString();
					txtLastName->Text = reader["LastName"]->ToString();
					txtEmail->Text = reader["Email"]->ToString();
					txtPassword->Text = reader["Password"]->ToString();
					txtPhone->Text = reader["PhoneNumber"]->ToString();
					txtAddress->Text = reader["Address"]->ToString();
					dtpDOB->Value = Convert::ToDateTime(reader["DateOfBirth"]);
					txtMatricNumber->Text = reader["MatriculationNumber"]->ToString();
					
					// Set level
					String^ level = reader["level"]->ToString();
					for (int i = 0; i < cmbLevel->Items->Count; i++) {
						if (cmbLevel->Items[i]->ToString() == level) {
							cmbLevel->SelectedIndex = i;
							break;
						}
					}
					
					// Set programme
					int progID = Convert::ToInt32(reader["programmeofstudy"]);
					for (int i = 0; i < cmbProgramme->Items->Count; i++) {
						String^ item = cmbProgramme->Items[i]->ToString();
						int itemID = Convert::ToInt32(item->Split('-')[0]->Trim());
						if (itemID == progID) {
							cmbProgramme->SelectedIndex = i;
							break;
						}
					}
					
					// Set status
					String^ status = reader["StudentStatus"]->ToString();
					for (int i = 0; i < cmbStatus->Items->Count; i++) {
						if (cmbStatus->Items[i]->ToString() == status) {
							cmbStatus->SelectedIndex = i;
							break;
						}
					}
					
					dtpEnrollment->Value = Convert::ToDateTime(reader["EnrollmentDate"]);
				}
				
				reader->Close();
				conn->Close();
			}
			catch (Exception^ ex) {
				MessageBox::Show("Error loading student details: " + ex->Message, "Error", 
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	}

	private: void ClearForm() {
		selectedStudentID = 0;
		txtFirstName->Clear();
		txtLastName->Clear();
		txtEmail->Clear();
		txtPassword->Clear();
		txtPhone->Clear();
		txtAddress->Clear();
		txtMatricNumber->Clear();
		txtSearch->Clear();
		dtpDOB->Value = DateTime::Now;
		dtpEnrollment->Value = DateTime::Now;
		if (cmbProgramme->Items->Count > 0) cmbProgramme->SelectedIndex = 0;
		if (cmbLevel->Items->Count > 0) cmbLevel->SelectedIndex = 0;
		if (cmbStatus->Items->Count > 0) cmbStatus->SelectedIndex = 0;
	}
	};
}
