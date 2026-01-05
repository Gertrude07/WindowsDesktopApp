#pragma once
#include "DatabaseConfig.h"
#include "Faculty.h"

namespace AshesiMIS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;

	public ref class frmFacultyManagement : public System::Windows::Forms::Form
	{
	public:
		frmFacultyManagement(void)
		{
			InitializeComponent();
			LoadDepartments();
			LoadFaculty();
		}

	protected:
		~frmFacultyManagement()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::DataGridView^ dgvFaculty;
	private: System::Windows::Forms::TextBox^ txtFirstName;
	private: System::Windows::Forms::TextBox^ txtLastName;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::TextBox^ txtPassword;
	private: System::Windows::Forms::TextBox^ txtPhone;
	private: System::Windows::Forms::TextBox^ txtAddress;
	private: System::Windows::Forms::TextBox^ txtStaffNumber;
	private: System::Windows::Forms::TextBox^ txtQualification;
	private: System::Windows::Forms::TextBox^ txtSpecialization;
	private: System::Windows::Forms::TextBox^ txtOfficeLocation;
	private: System::Windows::Forms::ComboBox^ cmbDepartment;
	private: System::Windows::Forms::ComboBox^ cmbTitle;
	private: System::Windows::Forms::ComboBox^ cmbStatus;
	private: System::Windows::Forms::DateTimePicker^ dtpDOB;
	private: System::Windows::Forms::DateTimePicker^ dtpHireDate;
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
	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Label^ label14;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::GroupBox^ groupBox2;

	private:
		System::ComponentModel::Container^ components;
		int selectedFacultyID = 0;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->dgvFaculty = (gcnew System::Windows::Forms::DataGridView());
			this->txtFirstName = (gcnew System::Windows::Forms::TextBox());
			this->txtLastName = (gcnew System::Windows::Forms::TextBox());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->txtPhone = (gcnew System::Windows::Forms::TextBox());
			this->txtAddress = (gcnew System::Windows::Forms::TextBox());
			this->txtStaffNumber = (gcnew System::Windows::Forms::TextBox());
			this->txtQualification = (gcnew System::Windows::Forms::TextBox());
			this->txtSpecialization = (gcnew System::Windows::Forms::TextBox());
			this->txtOfficeLocation = (gcnew System::Windows::Forms::TextBox());
			this->cmbDepartment = (gcnew System::Windows::Forms::ComboBox());
			this->cmbTitle = (gcnew System::Windows::Forms::ComboBox());
			this->cmbStatus = (gcnew System::Windows::Forms::ComboBox());
			this->dtpDOB = (gcnew System::Windows::Forms::DateTimePicker());
			this->dtpHireDate = (gcnew System::Windows::Forms::DateTimePicker());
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
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label14 = (gcnew System::Windows::Forms::Label());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvFaculty))->BeginInit();
			this->groupBox1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->SuspendLayout();
			// 
			// dgvFaculty
			// 
			this->dgvFaculty->AllowUserToAddRows = false;
			this->dgvFaculty->AllowUserToDeleteRows = false;
			this->dgvFaculty->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvFaculty->Location = System::Drawing::Point(12, 480);
			this->dgvFaculty->Name = L"dgvFaculty";
			this->dgvFaculty->ReadOnly = true;
			this->dgvFaculty->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvFaculty->Size = System::Drawing::Size(1200, 280);
			this->dgvFaculty->TabIndex = 0;
			this->dgvFaculty->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &frmFacultyManagement::dgvFaculty_CellClick);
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
			this->groupBox1->Size = System::Drawing::Size(580, 380);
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
			this->txtAddress->Size = System::Drawing::Size(350, 60);
			this->txtAddress->TabIndex = 11;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label7->Location = System::Drawing::Point(20, 320);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(96, 17);
			this->label7->TabIndex = 12;
			this->label7->Text = L"Date of Birth:";
			// 
			// dtpDOB
			// 
			this->dtpDOB->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->dtpDOB->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->dtpDOB->Location = System::Drawing::Point(180, 315);
			this->dtpDOB->Name = L"dtpDOB";
			this->dtpDOB->Size = System::Drawing::Size(350, 26);
			this->dtpDOB->TabIndex = 13;
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->label8);
			this->groupBox2->Controls->Add(this->txtStaffNumber);
			this->groupBox2->Controls->Add(this->label9);
			this->groupBox2->Controls->Add(this->cmbDepartment);
			this->groupBox2->Controls->Add(this->label10);
			this->groupBox2->Controls->Add(this->cmbTitle);
			this->groupBox2->Controls->Add(this->label11);
			this->groupBox2->Controls->Add(this->txtQualification);
			this->groupBox2->Controls->Add(this->label12);
			this->groupBox2->Controls->Add(this->txtSpecialization);
			this->groupBox2->Controls->Add(this->label13);
			this->groupBox2->Controls->Add(this->txtOfficeLocation);
			this->groupBox2->Controls->Add(this->label14);
			this->groupBox2->Controls->Add(this->dtpHireDate);
			this->groupBox2->Controls->Add(this->cmbStatus);
			this->groupBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->groupBox2->Location = System::Drawing::Point(620, 12);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(580, 380);
			this->groupBox2->TabIndex = 2;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Professional Information";
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label8->Location = System::Drawing::Point(20, 40);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(101, 17);
			this->label8->TabIndex = 0;
			this->label8->Text = L"Staff Number:";
			// 
			// txtStaffNumber
			// 
			this->txtStaffNumber->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtStaffNumber->Location = System::Drawing::Point(200, 35);
			this->txtStaffNumber->Name = L"txtStaffNumber";
			this->txtStaffNumber->Size = System::Drawing::Size(350, 26);
			this->txtStaffNumber->TabIndex = 1;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label9->Location = System::Drawing::Point(20, 80);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(87, 17);
			this->label9->TabIndex = 2;
			this->label9->Text = L"Department:";
			// 
			// cmbDepartment
			// 
			this->cmbDepartment->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbDepartment->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->cmbDepartment->FormattingEnabled = true;
			this->cmbDepartment->Location = System::Drawing::Point(200, 75);
			this->cmbDepartment->Name = L"cmbDepartment";
			this->cmbDepartment->Size = System::Drawing::Size(350, 28);
			this->cmbDepartment->TabIndex = 3;
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label10->Location = System::Drawing::Point(20, 120);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(39, 17);
			this->label10->TabIndex = 4;
			this->label10->Text = L"Title:";
			// 
			// cmbTitle
			// 
			this->cmbTitle->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbTitle->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->cmbTitle->FormattingEnabled = true;
			this->cmbTitle->Items->AddRange(gcnew cli::array< System::Object^  >(6) {
				L"Prof.", L"Dr.", L"Mr.", L"Mrs.", L"Ms.", 
					L"Mx."
			});
			this->cmbTitle->Location = System::Drawing::Point(200, 115);
			this->cmbTitle->Name = L"cmbTitle";
			this->cmbTitle->Size = System::Drawing::Size(350, 28);
			this->cmbTitle->TabIndex = 5;
			// 
			// label11
			// 
			this->label11->AutoSize = true;
			this->label11->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label11->Location = System::Drawing::Point(20, 160);
			this->label11->Name = L"label11";
			this->label11->Size = System::Drawing::Size(92, 17);
			this->label11->TabIndex = 6;
			this->label11->Text = L"Qualification:";
			// 
			// txtQualification
			// 
			this->txtQualification->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtQualification->Location = System::Drawing::Point(200, 155);
			this->txtQualification->Name = L"txtQualification";
			this->txtQualification->Size = System::Drawing::Size(350, 26);
			this->txtQualification->TabIndex = 7;
			// 
			// label12
			// 
			this->label12->AutoSize = true;
			this->label12->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label12->Location = System::Drawing::Point(20, 200);
			this->label12->Name = L"label12";
			this->label12->Size = System::Drawing::Size(102, 17);
			this->label12->TabIndex = 8;
			this->label12->Text = L"Specialization:";
			// 
			// txtSpecialization
			// 
			this->txtSpecialization->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtSpecialization->Location = System::Drawing::Point(200, 195);
			this->txtSpecialization->Name = L"txtSpecialization";
			this->txtSpecialization->Size = System::Drawing::Size(350, 26);
			this->txtSpecialization->TabIndex = 9;
			// 
			// label13
			// 
			this->label13->AutoSize = true;
			this->label13->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label13->Location = System::Drawing::Point(20, 240);
			this->label13->Name = L"label13";
			this->label13->Size = System::Drawing::Size(111, 17);
			this->label13->TabIndex = 10;
			this->label13->Text = L"Office Location:";
			// 
			// txtOfficeLocation
			// 
			this->txtOfficeLocation->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtOfficeLocation->Location = System::Drawing::Point(200, 235);
			this->txtOfficeLocation->Name = L"txtOfficeLocation";
			this->txtOfficeLocation->Size = System::Drawing::Size(350, 26);
			this->txtOfficeLocation->TabIndex = 11;
			// 
			// label14
			// 
			this->label14->AutoSize = true;
			this->label14->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label14->Location = System::Drawing::Point(20, 280);
			this->label14->Name = L"label14";
			this->label14->Size = System::Drawing::Size(75, 17);
			this->label14->TabIndex = 12;
			this->label14->Text = L"Hire Date:";
			// 
			// dtpHireDate
			// 
			this->dtpHireDate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->dtpHireDate->Format = System::Windows::Forms::DateTimePickerFormat::Short;
			this->dtpHireDate->Location = System::Drawing::Point(200, 275);
			this->dtpHireDate->Name = L"dtpHireDate";
			this->dtpHireDate->Size = System::Drawing::Size(350, 26);
			this->dtpHireDate->TabIndex = 13;
			// 
			// cmbStatus
			// 
			this->cmbStatus->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbStatus->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->cmbStatus->FormattingEnabled = true;
			this->cmbStatus->Items->AddRange(gcnew cli::array< System::Object^  >(4) {
				L"Active", L"On Leave", L"Retired", 
					L"Terminated"
			});
			this->cmbStatus->Location = System::Drawing::Point(200, 315);
			this->cmbStatus->Name = L"cmbStatus";
			this->cmbStatus->Size = System::Drawing::Size(350, 28);
			this->cmbStatus->TabIndex = 14;
			// 
			// btnSave
			// 
			this->btnSave->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(46)), static_cast<System::Int32>(static_cast<System::Byte>(204)),
				static_cast<System::Int32>(static_cast<System::Byte>(113)));
			this->btnSave->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSave->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnSave->ForeColor = System::Drawing::Color::White;
			this->btnSave->Location = System::Drawing::Point(620, 410);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(130, 45);
			this->btnSave->TabIndex = 3;
			this->btnSave->Text = L"Save";
			this->btnSave->UseVisualStyleBackColor = false;
			this->btnSave->Click += gcnew System::EventHandler(this, &frmFacultyManagement::btnSave_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(52)), static_cast<System::Int32>(static_cast<System::Byte>(152)),
				static_cast<System::Int32>(static_cast<System::Byte>(219)));
			this->btnUpdate->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnUpdate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnUpdate->ForeColor = System::Drawing::Color::White;
			this->btnUpdate->Location = System::Drawing::Point(770, 410);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(130, 45);
			this->btnUpdate->TabIndex = 4;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = false;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &frmFacultyManagement::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(231)), static_cast<System::Int32>(static_cast<System::Byte>(76)),
				static_cast<System::Int32>(static_cast<System::Byte>(60)));
			this->btnDelete->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDelete->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnDelete->ForeColor = System::Drawing::Color::White;
			this->btnDelete->Location = System::Drawing::Point(920, 410);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(130, 45);
			this->btnDelete->TabIndex = 5;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = false;
			this->btnDelete->Click += gcnew System::EventHandler(this, &frmFacultyManagement::btnDelete_Click);
			// 
			// btnClear
			// 
			this->btnClear->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(149)), static_cast<System::Int32>(static_cast<System::Byte>(165)),
				static_cast<System::Int32>(static_cast<System::Byte>(166)));
			this->btnClear->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClear->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnClear->ForeColor = System::Drawing::Color::White;
			this->btnClear->Location = System::Drawing::Point(1070, 410);
			this->btnClear->Name = L"btnClear";
			this->btnClear->Size = System::Drawing::Size(130, 45);
			this->btnClear->TabIndex = 6;
			this->btnClear->Text = L"Clear";
			this->btnClear->UseVisualStyleBackColor = false;
			this->btnClear->Click += gcnew System::EventHandler(this, &frmFacultyManagement::btnClear_Click);
			// 
			// txtSearch
			// 
			this->txtSearch->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtSearch->Location = System::Drawing::Point(12, 420);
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
			this->btnSearch->Location = System::Drawing::Point(430, 415);
			this->btnSearch->Name = L"btnSearch";
			this->btnSearch->Size = System::Drawing::Size(150, 35);
			this->btnSearch->TabIndex = 8;
			this->btnSearch->Text = L"Search";
			this->btnSearch->UseVisualStyleBackColor = false;
			this->btnSearch->Click += gcnew System::EventHandler(this, &frmFacultyManagement::btnSearch_Click);
			// 
			// frmFacultyManagement
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(240)), static_cast<System::Int32>(static_cast<System::Byte>(240)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->ClientSize = System::Drawing::Size(1224, 771);
			this->Controls->Add(this->btnSearch);
			this->Controls->Add(this->txtSearch);
			this->Controls->Add(this->btnClear);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->groupBox2);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->dgvFaculty);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->MaximizeBox = false;
			this->Name = L"frmFacultyManagement";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Faculty Management";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvFaculty))->EndInit();
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void LoadDepartments() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			MySqlCommand^ cmd = gcnew MySqlCommand("SELECT ID, Department FROM department ORDER BY Department", conn);
			MySqlDataReader^ reader = cmd->ExecuteReader();
			
			cmbDepartment->Items->Clear();
			while (reader->Read()) {
				String^ item = reader["ID"]->ToString() + " - " + reader["Department"]->ToString();
				cmbDepartment->Items->Add(item);
			}
			
			reader->Close();
			conn->Close();
			
			if (cmbDepartment->Items->Count > 0) {
				cmbDepartment->SelectedIndex = 0;
			}
			
			if (cmbTitle->Items->Count > 0) {
				cmbTitle->SelectedIndex = 0;
			}
			
			if (cmbStatus->Items->Count > 0) {
				cmbStatus->SelectedIndex = 0;
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading departments: " + ex->Message, "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void LoadFaculty() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			String^ query = "SELECT l.StaffID, u.FirstName, u.LastName, u.Email, l.StaffNumber, " +
				"d.Department, l.Title, l.Qualification, l.Specialization, l.Status " +
				"FROM lecturers l " +
				"INNER JOIN users u ON l.StaffID = u.ID " +
				"INNER JOIN department d ON l.department_id = d.ID " +
				"ORDER BY l.StaffNumber";
			
			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			
			dgvFaculty->DataSource = dt;
			dgvFaculty->Columns["StaffID"]->HeaderText = "ID";
			dgvFaculty->Columns["FirstName"]->HeaderText = "First Name";
			dgvFaculty->Columns["LastName"]->HeaderText = "Last Name";
			dgvFaculty->Columns["Email"]->HeaderText = "Email";
			dgvFaculty->Columns["StaffNumber"]->HeaderText = "Staff Number";
			dgvFaculty->Columns["Department"]->HeaderText = "Department";
			dgvFaculty->Columns["Title"]->HeaderText = "Title";
			dgvFaculty->Columns["Qualification"]->HeaderText = "Qualification";
			dgvFaculty->Columns["Specialization"]->HeaderText = "Specialization";
			dgvFaculty->Columns["Status"]->HeaderText = "Status";
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading faculty: " + ex->Message, "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
		// Validation
		if (String::IsNullOrWhiteSpace(txtFirstName->Text) || 
			String::IsNullOrWhiteSpace(txtLastName->Text) ||
			String::IsNullOrWhiteSpace(txtEmail->Text) ||
			String::IsNullOrWhiteSpace(txtPassword->Text) ||
			String::IsNullOrWhiteSpace(txtStaffNumber->Text)) {
			MessageBox::Show("Please fill all required fields", "Validation Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			// Check if staff number already exists
			MySqlCommand^ checkCmd = gcnew MySqlCommand(
				"SELECT COUNT(*) FROM lecturers WHERE StaffNumber=@staff", conn);
			checkCmd->Parameters->AddWithValue("@staff", txtStaffNumber->Text->Trim());
			int count = Convert::ToInt32(checkCmd->ExecuteScalar());
			
			if (count > 0) {
				MessageBox::Show("Staff number already exists!", "Error", 
					MessageBoxButtons::OK, MessageBoxIcon::Error);
				conn->Close();
				return;
			}
			
			// Insert into users table
			String^ userQuery = "INSERT INTO users (FirstName, LastName, Email, Password, Role, " +
				"PhoneNumber, Address, DateOfBirth, IsActive, CreatedDate) " +
				"VALUES (@fname, @lname, @email, @pwd, 2, @phone, @address, @dob, TRUE, NOW())";
			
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
			
			// Extract department ID from combo box
			String^ deptItem = cmbDepartment->SelectedItem->ToString();
			int deptID = Convert::ToInt32(deptItem->Split('-')[0]->Trim());
			
			// Insert into lecturers table
			String^ facultyQuery = "INSERT INTO lecturers (StaffID, StaffNumber, department_id, Title, " +
				"Qualification, Specialization, OfficeLocation, HireDate, Status) " +
				"VALUES (@sid, @staff, @dept, @title, @qual, @spec, @office, @hire, @status)";
			
			MySqlCommand^ facultyCmd = gcnew MySqlCommand(facultyQuery, conn);
			facultyCmd->Parameters->AddWithValue("@sid", userID);
			facultyCmd->Parameters->AddWithValue("@staff", txtStaffNumber->Text->Trim());
			facultyCmd->Parameters->AddWithValue("@dept", deptID);
			facultyCmd->Parameters->AddWithValue("@title", cmbTitle->SelectedItem->ToString());
			facultyCmd->Parameters->AddWithValue("@qual", txtQualification->Text->Trim());
			facultyCmd->Parameters->AddWithValue("@spec", txtSpecialization->Text->Trim());
			facultyCmd->Parameters->AddWithValue("@office", txtOfficeLocation->Text->Trim());
			facultyCmd->Parameters->AddWithValue("@hire", dtpHireDate->Value.ToString("yyyy-MM-dd"));
			facultyCmd->Parameters->AddWithValue("@status", cmbStatus->SelectedItem->ToString());
			
			facultyCmd->ExecuteNonQuery();
			
			conn->Close();
			
			MessageBox::Show("Faculty member registered successfully!", "Success", 
				MessageBoxButtons::OK, MessageBoxIcon::Information);
			
			ClearForm();
			LoadFaculty();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error saving faculty: " + ex->Message, "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
		if (selectedFacultyID == 0) {
			MessageBox::Show("Please select a faculty member to update", "Warning", 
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
			userCmd->Parameters->AddWithValue("@id", selectedFacultyID);
			
			userCmd->ExecuteNonQuery();
			
			// Extract department ID
			String^ deptItem = cmbDepartment->SelectedItem->ToString();
			int deptID = Convert::ToInt32(deptItem->Split('-')[0]->Trim());
			
			// Update lecturers table
			String^ facultyQuery = "UPDATE lecturers SET StaffNumber=@staff, department_id=@dept, Title=@title, " +
				"Qualification=@qual, Specialization=@spec, OfficeLocation=@office, HireDate=@hire, Status=@status " +
				"WHERE StaffID=@sid";
			
			MySqlCommand^ facultyCmd = gcnew MySqlCommand(facultyQuery, conn);
			facultyCmd->Parameters->AddWithValue("@staff", txtStaffNumber->Text->Trim());
			facultyCmd->Parameters->AddWithValue("@dept", deptID);
			facultyCmd->Parameters->AddWithValue("@title", cmbTitle->SelectedItem->ToString());
			facultyCmd->Parameters->AddWithValue("@qual", txtQualification->Text->Trim());
			facultyCmd->Parameters->AddWithValue("@spec", txtSpecialization->Text->Trim());
			facultyCmd->Parameters->AddWithValue("@office", txtOfficeLocation->Text->Trim());
			facultyCmd->Parameters->AddWithValue("@hire", dtpHireDate->Value.ToString("yyyy-MM-dd"));
			facultyCmd->Parameters->AddWithValue("@status", cmbStatus->SelectedItem->ToString());
			facultyCmd->Parameters->AddWithValue("@sid", selectedFacultyID);
			
			facultyCmd->ExecuteNonQuery();
			
			conn->Close();
			
			MessageBox::Show("Faculty member updated successfully!", "Success", 
				MessageBoxButtons::OK, MessageBoxIcon::Information);
			
			ClearForm();
			LoadFaculty();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error updating faculty: " + ex->Message, "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
		if (selectedFacultyID == 0) {
			MessageBox::Show("Please select a faculty member to delete", "Warning", 
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		if (MessageBox::Show("Are you sure you want to delete this faculty member?", "Confirm Delete", 
			MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::No) {
			return;
		}

		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			// Delete from users table (cascade will delete from lecturers table)
			MySqlCommand^ cmd = gcnew MySqlCommand("DELETE FROM users WHERE ID=@id", conn);
			cmd->Parameters->AddWithValue("@id", selectedFacultyID);
			cmd->ExecuteNonQuery();
			
			conn->Close();
			
			MessageBox::Show("Faculty member deleted successfully!", "Success", 
				MessageBoxButtons::OK, MessageBoxIcon::Information);
			
			ClearForm();
			LoadFaculty();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error deleting faculty: " + ex->Message, "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e) {
		ClearForm();
	}

	private: System::Void btnSearch_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ searchTerm = txtSearch->Text->Trim();
		
		if (String::IsNullOrWhiteSpace(searchTerm)) {
			LoadFaculty();
			return;
		}

		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			String^ query = "SELECT l.StaffID, u.FirstName, u.LastName, u.Email, l.StaffNumber, " +
				"d.Department, l.Title, l.Qualification, l.Specialization, l.Status " +
				"FROM lecturers l " +
				"INNER JOIN users u ON l.StaffID = u.ID " +
				"INNER JOIN department d ON l.department_id = d.ID " +
				"WHERE l.StaffNumber LIKE @search OR u.FirstName LIKE @search " +
				"OR u.LastName LIKE @search OR u.Email LIKE @search " +
				"ORDER BY l.StaffNumber";
			
			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			adapter->SelectCommand->Parameters->AddWithValue("@search", "%" + searchTerm + "%");
			
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			
			dgvFaculty->DataSource = dt;
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error searching faculty: " + ex->Message, "Error", 
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void dgvFaculty_CellClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
		if (e->RowIndex >= 0) {
			DataGridViewRow^ row = dgvFaculty->Rows[e->RowIndex];
			
			selectedFacultyID = Convert::ToInt32(row->Cells["StaffID"]->Value);
			
			// Load full faculty details
			try {
				MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
				conn->Open();
				
				String^ query = "SELECT u.*, l.* FROM users u " +
					"INNER JOIN lecturers l ON u.ID = l.StaffID WHERE u.ID=@id";
				
				MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
				cmd->Parameters->AddWithValue("@id", selectedFacultyID);
				
				MySqlDataReader^ reader = cmd->ExecuteReader();
				
				if (reader->Read()) {
					txtFirstName->Text = reader["FirstName"]->ToString();
					txtLastName->Text = reader["LastName"]->ToString();
					txtEmail->Text = reader["Email"]->ToString();
					txtPassword->Text = reader["Password"]->ToString();
					txtPhone->Text = reader["PhoneNumber"]->ToString();
					txtAddress->Text = reader["Address"]->ToString();
					dtpDOB->Value = Convert::ToDateTime(reader["DateOfBirth"]);
					txtStaffNumber->Text = reader["StaffNumber"]->ToString();
					
					// Set title
					String^ title = reader["Title"]->ToString();
					for (int i = 0; i < cmbTitle->Items->Count; i++) {
						if (cmbTitle->Items[i]->ToString() == title) {
							cmbTitle->SelectedIndex = i;
							break;
						}
					}
					
					// Set department
					int deptID = Convert::ToInt32(reader["department_id"]);
					for (int i = 0; i < cmbDepartment->Items->Count; i++) {
						String^ item = cmbDepartment->Items[i]->ToString();
						int itemID = Convert::ToInt32(item->Split('-')[0]->Trim());
						if (itemID == deptID) {
							cmbDepartment->SelectedIndex = i;
							break;
						}
					}
					
					txtQualification->Text = reader["Qualification"]->ToString();
					txtSpecialization->Text = reader["Specialization"]->ToString();
					txtOfficeLocation->Text = reader["OfficeLocation"]->ToString();
					dtpHireDate->Value = Convert::ToDateTime(reader["HireDate"]);
					
					// Set status
					String^ status = reader["Status"]->ToString();
					for (int i = 0; i < cmbStatus->Items->Count; i++) {
						if (cmbStatus->Items[i]->ToString() == status) {
							cmbStatus->SelectedIndex = i;
							break;
						}
					}
				}
				
				reader->Close();
				conn->Close();
			}
			catch (Exception^ ex) {
				MessageBox::Show("Error loading faculty details: " + ex->Message, "Error", 
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	}

	private: void ClearForm() {
		selectedFacultyID = 0;
		txtFirstName->Clear();
		txtLastName->Clear();
		txtEmail->Clear();
		txtPassword->Clear();
		txtPhone->Clear();
		txtAddress->Clear();
		txtStaffNumber->Clear();
		txtQualification->Clear();
		txtSpecialization->Clear();
		txtOfficeLocation->Clear();
		txtSearch->Clear();
		dtpDOB->Value = DateTime::Now;
		dtpHireDate->Value = DateTime::Now;
		if (cmbDepartment->Items->Count > 0) cmbDepartment->SelectedIndex = 0;
		if (cmbTitle->Items->Count > 0) cmbTitle->SelectedIndex = 0;
		if (cmbStatus->Items->Count > 0) cmbStatus->SelectedIndex = 0;
	}
	};
}
