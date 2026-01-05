#pragma once
#include "DatabaseConfig.h"

namespace AshesiMIS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;

	public ref class frmAddUser : public System::Windows::Forms::Form
	{
	public:
		frmAddUser(void)
		{
			InitializeComponent();
			LoadDepartments();
			LoadProgrammes();
		}

	protected:
		~frmAddUser()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::ComboBox^ cmbUserType;
	private: System::Windows::Forms::TextBox^ txtFirstName;
	private: System::Windows::Forms::TextBox^ txtLastName;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::TextBox^ txtPassword;
	private: System::Windows::Forms::TextBox^ txtPhone;
	private: System::Windows::Forms::TextBox^ txtAddress;
	private: System::Windows::Forms::DateTimePicker^ dtpDOB;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::GroupBox^ grpBasicInfo;
	private: System::Windows::Forms::GroupBox^ grpRoleSpecific;
	private: System::Windows::Forms::TextBox^ txtMatricNumber;
	private: System::Windows::Forms::ComboBox^ cmbProgramme;
	private: System::Windows::Forms::ComboBox^ cmbLevel;
	private: System::Windows::Forms::TextBox^ txtStaffNumber;
	private: System::Windows::Forms::ComboBox^ cmbDepartment;
	private: System::Windows::Forms::TextBox^ txtTitle;
	private: System::Windows::Forms::Label^ lblMatric;
	private: System::Windows::Forms::Label^ lblProgramme;
	private: System::Windows::Forms::Label^ lblLevel;
	private: System::Windows::Forms::Label^ lblStaffNumber;
	private: System::Windows::Forms::Label^ lblDepartment;
	private: System::Windows::Forms::Label^ lblTitle;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::Button^ btnCancel;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->cmbUserType = (gcnew System::Windows::Forms::ComboBox());
			this->txtFirstName = (gcnew System::Windows::Forms::TextBox());
			this->txtLastName = (gcnew System::Windows::Forms::TextBox());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->txtPhone = (gcnew System::Windows::Forms::TextBox());
			this->txtAddress = (gcnew System::Windows::Forms::TextBox());
			this->dtpDOB = (gcnew System::Windows::Forms::DateTimePicker());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->grpBasicInfo = (gcnew System::Windows::Forms::GroupBox());
			this->grpRoleSpecific = (gcnew System::Windows::Forms::GroupBox());
			this->txtMatricNumber = (gcnew System::Windows::Forms::TextBox());
			this->cmbProgramme = (gcnew System::Windows::Forms::ComboBox());
			this->cmbLevel = (gcnew System::Windows::Forms::ComboBox());
			this->txtStaffNumber = (gcnew System::Windows::Forms::TextBox());
			this->cmbDepartment = (gcnew System::Windows::Forms::ComboBox());
			this->txtTitle = (gcnew System::Windows::Forms::TextBox());
			this->lblMatric = (gcnew System::Windows::Forms::Label());
			this->lblProgramme = (gcnew System::Windows::Forms::Label());
			this->lblLevel = (gcnew System::Windows::Forms::Label());
			this->lblStaffNumber = (gcnew System::Windows::Forms::Label());
			this->lblDepartment = (gcnew System::Windows::Forms::Label());
			this->lblTitle = (gcnew System::Windows::Forms::Label());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->grpBasicInfo->SuspendLayout();
			this->grpRoleSpecific->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold));
			this->label1->Location = System::Drawing::Point(20, 20);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(100, 24);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Add User";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(20, 65);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(63, 13);
			this->label2->TabIndex = 1;
			this->label2->Text = L"User Type:";
			// 
			// cmbUserType
			// 
			this->cmbUserType->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbUserType->FormattingEnabled = true;
			this->cmbUserType->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"Admin", L"Faculty", L"Student" });
			this->cmbUserType->Location = System::Drawing::Point(120, 62);
			this->cmbUserType->Name = L"cmbUserType";
			this->cmbUserType->Size = System::Drawing::Size(200, 21);
			this->cmbUserType->TabIndex = 2;
			this->cmbUserType->SelectedIndexChanged += gcnew System::EventHandler(this, &frmAddUser::cmbUserType_SelectedIndexChanged);
			// 
			// grpBasicInfo
			// 
			this->grpBasicInfo->Controls->Add(this->label3);
			this->grpBasicInfo->Controls->Add(this->txtFirstName);
			this->grpBasicInfo->Controls->Add(this->label4);
			this->grpBasicInfo->Controls->Add(this->txtLastName);
			this->grpBasicInfo->Controls->Add(this->label5);
			this->grpBasicInfo->Controls->Add(this->txtEmail);
			this->grpBasicInfo->Controls->Add(this->label6);
			this->grpBasicInfo->Controls->Add(this->txtPassword);
			this->grpBasicInfo->Controls->Add(this->label7);
			this->grpBasicInfo->Controls->Add(this->txtPhone);
			this->grpBasicInfo->Controls->Add(this->label8);
			this->grpBasicInfo->Controls->Add(this->txtAddress);
			this->grpBasicInfo->Controls->Add(this->dtpDOB);
			this->grpBasicInfo->Location = System::Drawing::Point(20, 100);
			this->grpBasicInfo->Name = L"grpBasicInfo";
			this->grpBasicInfo->Size = System::Drawing::Size(760, 200);
			this->grpBasicInfo->TabIndex = 3;
			this->grpBasicInfo->TabStop = false;
			this->grpBasicInfo->Text = L"Basic Information";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(20, 30);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(60, 13);
			this->label3->TabIndex = 0;
			this->label3->Text = L"First Name:";
			// 
			// txtFirstName
			// 
			this->txtFirstName->Location = System::Drawing::Point(120, 27);
			this->txtFirstName->Name = L"txtFirstName";
			this->txtFirstName->Size = System::Drawing::Size(200, 20);
			this->txtFirstName->TabIndex = 1;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(400, 30);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(61, 13);
			this->label4->TabIndex = 2;
			this->label4->Text = L"Last Name:";
			// 
			// txtLastName
			// 
			this->txtLastName->Location = System::Drawing::Point(500, 27);
			this->txtLastName->Name = L"txtLastName";
			this->txtLastName->Size = System::Drawing::Size(200, 20);
			this->txtLastName->TabIndex = 3;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(20, 65);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(35, 13);
			this->label5->TabIndex = 4;
			this->label5->Text = L"Email:";
			// 
			// txtEmail
			// 
			this->txtEmail->Location = System::Drawing::Point(120, 62);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(580, 20);
			this->txtEmail->TabIndex = 5;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(20, 100);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(56, 13);
			this->label6->TabIndex = 6;
			this->label6->Text = L"Password:";
			// 
			// txtPassword
			// 
			this->txtPassword->Location = System::Drawing::Point(120, 97);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->Size = System::Drawing::Size(200, 20);
			this->txtPassword->TabIndex = 7;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(400, 100);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(41, 13);
			this->label7->TabIndex = 8;
			this->label7->Text = L"Phone:";
			// 
			// txtPhone
			// 
			this->txtPhone->Location = System::Drawing::Point(500, 97);
			this->txtPhone->Name = L"txtPhone";
			this->txtPhone->Size = System::Drawing::Size(200, 20);
			this->txtPhone->TabIndex = 9;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(20, 135);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(48, 13);
			this->label8->TabIndex = 10;
			this->label8->Text = L"Address:";
			// 
			// txtAddress
			// 
			this->txtAddress->Location = System::Drawing::Point(120, 132);
			this->txtAddress->Name = L"txtAddress";
			this->txtAddress->Size = System::Drawing::Size(580, 20);
			this->txtAddress->TabIndex = 11;
			// 
			// dtpDOB
			// 
			this->dtpDOB->Location = System::Drawing::Point(120, 167);
			this->dtpDOB->Name = L"dtpDOB";
			this->dtpDOB->Size = System::Drawing::Size(200, 20);
			this->dtpDOB->TabIndex = 12;
			// 
			// grpRoleSpecific
			// 
			this->grpRoleSpecific->Controls->Add(this->lblMatric);
			this->grpRoleSpecific->Controls->Add(this->txtMatricNumber);
			this->grpRoleSpecific->Controls->Add(this->lblProgramme);
			this->grpRoleSpecific->Controls->Add(this->cmbProgramme);
			this->grpRoleSpecific->Controls->Add(this->lblLevel);
			this->grpRoleSpecific->Controls->Add(this->cmbLevel);
			this->grpRoleSpecific->Controls->Add(this->lblStaffNumber);
			this->grpRoleSpecific->Controls->Add(this->txtStaffNumber);
			this->grpRoleSpecific->Controls->Add(this->lblDepartment);
			this->grpRoleSpecific->Controls->Add(this->cmbDepartment);
			this->grpRoleSpecific->Controls->Add(this->lblTitle);
			this->grpRoleSpecific->Controls->Add(this->txtTitle);
			this->grpRoleSpecific->Location = System::Drawing::Point(20, 320);
			this->grpRoleSpecific->Name = L"grpRoleSpecific";
			this->grpRoleSpecific->Size = System::Drawing::Size(760, 150);
			this->grpRoleSpecific->TabIndex = 4;
			this->grpRoleSpecific->TabStop = false;
			this->grpRoleSpecific->Text = L"Role-Specific Information";
			// 
			// lblMatric
			// 
			this->lblMatric->AutoSize = true;
			this->lblMatric->Location = System::Drawing::Point(20, 30);
			this->lblMatric->Name = L"lblMatric";
			this->lblMatric->Size = System::Drawing::Size(92, 13);
			this->lblMatric->TabIndex = 0;
			this->lblMatric->Text = L"Matric Number:";
			this->lblMatric->Visible = false;
			// 
			// txtMatricNumber
			// 
			this->txtMatricNumber->Location = System::Drawing::Point(150, 27);
			this->txtMatricNumber->Name = L"txtMatricNumber";
			this->txtMatricNumber->Size = System::Drawing::Size(200, 20);
			this->txtMatricNumber->TabIndex = 1;
			this->txtMatricNumber->Visible = false;
			// 
			// lblProgramme
			// 
			this->lblProgramme->AutoSize = true;
			this->lblProgramme->Location = System::Drawing::Point(20, 65);
			this->lblProgramme->Name = L"lblProgramme";
			this->lblProgramme->Size = System::Drawing::Size(65, 13);
			this->lblProgramme->TabIndex = 2;
			this->lblProgramme->Text = L"Programme:";
			this->lblProgramme->Visible = false;
			// 
			// cmbProgramme
			// 
			this->cmbProgramme->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbProgramme->FormattingEnabled = true;
			this->cmbProgramme->Location = System::Drawing::Point(150, 62);
			this->cmbProgramme->Name = L"cmbProgramme";
			this->cmbProgramme->Size = System::Drawing::Size(200, 21);
			this->cmbProgramme->TabIndex = 3;
			this->cmbProgramme->Visible = false;
			// 
			// lblLevel
			// 
			this->lblLevel->AutoSize = true;
			this->lblLevel->Location = System::Drawing::Point(20, 100);
			this->lblLevel->Name = L"lblLevel";
			this->lblLevel->Size = System::Drawing::Size(36, 13);
			this->lblLevel->TabIndex = 4;
			this->lblLevel->Text = L"Level:";
			this->lblLevel->Visible = false;
			// 
			// cmbLevel
			// 
			this->cmbLevel->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbLevel->FormattingEnabled = true;
			this->cmbLevel->Items->AddRange(gcnew cli::array< System::Object^  >(7) { L"100", L"200", L"300", L"400", L"500", L"600", L"700" });
			this->cmbLevel->Location = System::Drawing::Point(150, 97);
			this->cmbLevel->Name = L"cmbLevel";
			this->cmbLevel->Size = System::Drawing::Size(100, 21);
			this->cmbLevel->TabIndex = 5;
			this->cmbLevel->Visible = false;
			// 
			// lblStaffNumber
			// 
			this->lblStaffNumber->AutoSize = true;
			this->lblStaffNumber->Location = System::Drawing::Point(20, 30);
			this->lblStaffNumber->Name = L"lblStaffNumber";
			this->lblStaffNumber->Size = System::Drawing::Size(75, 13);
			this->lblStaffNumber->TabIndex = 6;
			this->lblStaffNumber->Text = L"Staff Number:";
			this->lblStaffNumber->Visible = false;
			// 
			// txtStaffNumber
			// 
			this->txtStaffNumber->Location = System::Drawing::Point(150, 27);
			this->txtStaffNumber->Name = L"txtStaffNumber";
			this->txtStaffNumber->Size = System::Drawing::Size(200, 20);
			this->txtStaffNumber->TabIndex = 7;
			this->txtStaffNumber->Visible = false;
			// 
			// lblDepartment
			// 
			this->lblDepartment->AutoSize = true;
			this->lblDepartment->Location = System::Drawing::Point(20, 65);
			this->lblDepartment->Name = L"lblDepartment";
			this->lblDepartment->Size = System::Drawing::Size(65, 13);
			this->lblDepartment->TabIndex = 8;
			this->lblDepartment->Text = L"Department:";
			this->lblDepartment->Visible = false;
			// 
			// cmbDepartment
			// 
			this->cmbDepartment->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbDepartment->FormattingEnabled = true;
			this->cmbDepartment->Location = System::Drawing::Point(150, 62);
			this->cmbDepartment->Name = L"cmbDepartment";
			this->cmbDepartment->Size = System::Drawing::Size(200, 21);
			this->cmbDepartment->TabIndex = 9;
			this->cmbDepartment->Visible = false;
			// 
			// lblTitle
			// 
			this->lblTitle->AutoSize = true;
			this->lblTitle->Location = System::Drawing::Point(20, 100);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(30, 13);
			this->lblTitle->TabIndex = 10;
			this->lblTitle->Text = L"Title:";
			this->lblTitle->Visible = false;
			// 
			// txtTitle
			// 
			this->txtTitle->Location = System::Drawing::Point(150, 97);
			this->txtTitle->Name = L"txtTitle";
			this->txtTitle->Size = System::Drawing::Size(100, 20);
			this->txtTitle->TabIndex = 11;
			this->txtTitle->Visible = false;
			// 
			// btnSave
			// 
			this->btnSave->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(41)),
				static_cast<System::Int32>(static_cast<System::Byte>(128)), static_cast<System::Int32>(static_cast<System::Byte>(185)));
			this->btnSave->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSave->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11, System::Drawing::FontStyle::Regular));
			this->btnSave->ForeColor = System::Drawing::Color::White;
			this->btnSave->Location = System::Drawing::Point(520, 490);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(120, 40);
			this->btnSave->TabIndex = 5;
			this->btnSave->Text = L"Save";
			this->btnSave->UseVisualStyleBackColor = false;
			this->btnSave->Click += gcnew System::EventHandler(this, &frmAddUser::btnSave_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)),
				static_cast<System::Int32>(static_cast<System::Byte>(117)), static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->btnCancel->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCancel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11, System::Drawing::FontStyle::Regular));
			this->btnCancel->ForeColor = System::Drawing::Color::White;
			this->btnCancel->Location = System::Drawing::Point(660, 490);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(120, 40);
			this->btnCancel->TabIndex = 6;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->UseVisualStyleBackColor = false;
			this->btnCancel->Click += gcnew System::EventHandler(this, &frmAddUser::btnCancel_Click);
			// 
			// frmAddUser
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(800, 550);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->grpRoleSpecific);
			this->Controls->Add(this->grpBasicInfo);
			this->Controls->Add(this->cmbUserType);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->MaximizeBox = false;
			this->Name = L"frmAddUser";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Add User";
			// Add Ashesi University icon
			try {
				this->Icon = gcnew System::Drawing::Icon("ashesi-university-logo (2).ico");
			}
			catch (Exception^) {
				// Icon file not found, use default
			}
			this->grpBasicInfo->ResumeLayout(false);
			this->grpBasicInfo->PerformLayout();
			this->grpRoleSpecific->ResumeLayout(false);
			this->grpRoleSpecific->PerformLayout();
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
				cmbDepartment->Items->Add(reader["ID"]->ToString() + " - " + reader["Department"]->ToString());
			}
			
			reader->Close();
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading departments: " + ex->Message);
		}
	}

	private: System::Void LoadProgrammes() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			MySqlCommand^ cmd = gcnew MySqlCommand("SELECT ID, Programme FROM programmes ORDER BY Programme", conn);
			MySqlDataReader^ reader = cmd->ExecuteReader();
			
			cmbProgramme->Items->Clear();
			while (reader->Read()) {
				cmbProgramme->Items->Add(reader["ID"]->ToString() + " - " + reader["Programme"]->ToString());
			}
			
			reader->Close();
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading programmes: " + ex->Message);
		}
	}

	private: System::Void cmbUserType_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		// Hide all role-specific fields first
		lblMatric->Visible = false;
		txtMatricNumber->Visible = false;
		lblProgramme->Visible = false;
		cmbProgramme->Visible = false;
		lblLevel->Visible = false;
		cmbLevel->Visible = false;
		lblStaffNumber->Visible = false;
		txtStaffNumber->Visible = false;
		lblDepartment->Visible = false;
		cmbDepartment->Visible = false;
		lblTitle->Visible = false;
		txtTitle->Visible = false;
		
		// Show relevant fields based on user type
		String^ userType = cmbUserType->SelectedItem->ToString();
		
		if (userType == "Student") {
			lblMatric->Visible = true;
			txtMatricNumber->Visible = true;
			lblProgramme->Visible = true;
			cmbProgramme->Visible = true;
			lblLevel->Visible = true;
			cmbLevel->Visible = true;
		}
		else if (userType == "Faculty") {
			lblStaffNumber->Visible = true;
			txtStaffNumber->Visible = true;
			lblDepartment->Visible = true;
			cmbDepartment->Visible = true;
			lblTitle->Visible = true;
			txtTitle->Visible = true;
		}
		// Admin has no additional fields
	}

	private: System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
		try {
			// Validation
			if (String::IsNullOrWhiteSpace(txtFirstName->Text) || String::IsNullOrWhiteSpace(txtLastName->Text) ||
				String::IsNullOrWhiteSpace(txtEmail->Text) || String::IsNullOrWhiteSpace(txtPassword->Text)) {
				MessageBox::Show("Please fill in all required fields!", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}
			
			if (cmbUserType->SelectedIndex < 0) {
				MessageBox::Show("Please select a user type!", "Validation Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}
			
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			// Determine role number for database: Student=1, Faculty=2, Admin=3
			// This is important - role must be 3 for admin to access admin dashboard
			int role = 3; // Default to Admin
			String^ userType = cmbUserType->SelectedItem->ToString();
			if (userType == "Student") role = 1;
			else if (userType == "Faculty") role = 2;
			else if (userType == "Admin") role = 3;
			
			// Insert into users table
			String^ insertUser = "INSERT INTO users (FirstName, LastName, Email, Password, Role, PhoneNumber, Address, DateOfBirth, IsActive, CreatedDate) " +
				"VALUES (@fn, @ln, @email, @pwd, @role, @phone, @addr, @dob, TRUE, NOW())";
			
			MySqlCommand^ cmd = gcnew MySqlCommand(insertUser, conn);
			cmd->Parameters->AddWithValue("@fn", txtFirstName->Text);
			cmd->Parameters->AddWithValue("@ln", txtLastName->Text);
			cmd->Parameters->AddWithValue("@email", txtEmail->Text);
			cmd->Parameters->AddWithValue("@pwd", txtPassword->Text);
			cmd->Parameters->AddWithValue("@role", role);
			cmd->Parameters->AddWithValue("@phone", txtPhone->Text);
			cmd->Parameters->AddWithValue("@addr", txtAddress->Text);
			cmd->Parameters->AddWithValue("@dob", dtpDOB->Value.ToString("yyyy-MM-dd"));
			cmd->ExecuteNonQuery();
			
			// Get the new user ID
			int newUserID = Convert::ToInt32(cmd->LastInsertedId);
			
			// Insert role-specific data
			if (userType == "Student") {
				if (String::IsNullOrWhiteSpace(txtMatricNumber->Text) || cmbProgramme->SelectedIndex < 0 || cmbLevel->SelectedIndex < 0) {
					MessageBox::Show("Please fill in all student fields!", "Validation Error",
						MessageBoxButtons::OK, MessageBoxIcon::Warning);
					conn->Close();
					return;
				}
				
				int progID = Convert::ToInt32(cmbProgramme->SelectedItem->ToString()->Split('-')[0]->Trim());
				int level = Convert::ToInt32(cmbLevel->SelectedItem->ToString());
				
				String^ insertStudent = "INSERT INTO students (student_id, MatriculationNumber, level, programmeofstudy, EnrollmentDate, GPA, TotalCreditsCompleted, StudentStatus) " +
					"VALUES (@sid, @matric, @level, @prog, NOW(), 0.0, 0, 'Active')";
				
				MySqlCommand^ cmdStudent = gcnew MySqlCommand(insertStudent, conn);
				cmdStudent->Parameters->AddWithValue("@sid", newUserID);
				cmdStudent->Parameters->AddWithValue("@matric", txtMatricNumber->Text);
				cmdStudent->Parameters->AddWithValue("@level", level);
				cmdStudent->Parameters->AddWithValue("@prog", progID);
				cmdStudent->ExecuteNonQuery();
			}
			else if (userType == "Faculty") {
				if (String::IsNullOrWhiteSpace(txtStaffNumber->Text) || cmbDepartment->SelectedIndex < 0) {
					MessageBox::Show("Please fill in all faculty fields!", "Validation Error",
						MessageBoxButtons::OK, MessageBoxIcon::Warning);
					conn->Close();
					return;
				}
				
				int deptID = Convert::ToInt32(cmbDepartment->SelectedItem->ToString()->Split('-')[0]->Trim());
				
				String^ insertFaculty = "INSERT INTO lecturers (StaffID, StaffNumber, department_id, Title, HireDate, Status) " +
					"VALUES (@sid, @staffnum, @dept, @title, NOW(), 'Active')";
				
				MySqlCommand^ cmdFaculty = gcnew MySqlCommand(insertFaculty, conn);
				cmdFaculty->Parameters->AddWithValue("@sid", newUserID);
				cmdFaculty->Parameters->AddWithValue("@staffnum", txtStaffNumber->Text);
				cmdFaculty->Parameters->AddWithValue("@dept", deptID);
				cmdFaculty->Parameters->AddWithValue("@title", txtTitle->Text);
				cmdFaculty->ExecuteNonQuery();
			}
			
			conn->Close();
			
			MessageBox::Show("User added successfully!", "Success",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
			
			this->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error adding user: " + ex->Message, "Error",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	};
}
