#pragma once
#include "user.h"
#include "Student.h"
#include "Faculty.h"
#include "Admin.h"

namespace AshesiMIS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;

	public ref class newfrmLogin : public System::Windows::Forms::Form
	{
	public:

		MySqlConnection^ sqlConn = gcnew MySqlConnection();
		MySqlCommand^ sqlCmd = gcnew MySqlCommand();
		MySqlDataAdapter^ sqlDA = gcnew MySqlDataAdapter();
		MySqlDataReader^ sqlDR;
		DataTable^ sqlDT = gcnew DataTable();
		String^ ConnectionStr = "datasource=localhost;port=3306;"
			"username=root;password='';database=ashesimis;";
		User^ user = nullptr;

	public:
		newfrmLogin(void)
		{
			InitializeComponent();
		}

	protected:
		~newfrmLogin()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ txtEmail;
	private: System::Windows::Forms::TextBox^ txtPassword;
	private: System::Windows::Forms::Button^ btnLogin;
	private: System::Windows::Forms::Button^ btnCancel;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtEmail = (gcnew System::Windows::Forms::TextBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->btnLogin = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16, System::Drawing::FontStyle::Bold));
			this->label1->Location = System::Drawing::Point(244, 23);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(440, 81);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Welcome to Dashboard";
			this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->label2->Location = System::Drawing::Point(164, 124);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(94, 32);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Email:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->label3->Location = System::Drawing::Point(164, 226);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(146, 32);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Password:";
			// 
			// txtEmail
			// 
			this->txtEmail->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->txtEmail->Location = System::Drawing::Point(364, 121);
			this->txtEmail->Name = L"txtEmail";
			this->txtEmail->Size = System::Drawing::Size(320, 39);
			this->txtEmail->TabIndex = 3;
			// 
			// txtPassword
			// 
			this->txtPassword->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->txtPassword->Location = System::Drawing::Point(364, 223);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->PasswordChar = '*';
			this->txtPassword->Size = System::Drawing::Size(281, 39);
			this->txtPassword->TabIndex = 4;
			// 
			// btnLogin
			// 
			this->btnLogin->AutoSize = true;
			this->btnLogin->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->btnLogin->Location = System::Drawing::Point(250, 320);
			this->btnLogin->Name = L"btnLogin";
			this->btnLogin->Size = System::Drawing::Size(198, 42);
			this->btnLogin->TabIndex = 5;
			this->btnLogin->Text = L"Login";
			this->btnLogin->UseVisualStyleBackColor = true;
			this->btnLogin->Click += gcnew System::EventHandler(this, &newfrmLogin::btnLogin_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->AutoSize = true;
			this->btnCancel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14));
			this->btnCancel->Location = System::Drawing::Point(470, 320);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(172, 47);
			this->btnCancel->TabIndex = 6;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->UseVisualStyleBackColor = true;
			this->btnCancel->Click += gcnew System::EventHandler(this, &newfrmLogin::btnCancel_Click);
			// 
			// newfrmLogin
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::GradientInactiveCaption;
			this->ClientSize = System::Drawing::Size(843, 420);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnLogin);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->txtEmail);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = L"newfrmLogin";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Ashesi MIS - Login";
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &newfrmLogin::newfrmLogin_FormClosing);
			this->Load += gcnew System::EventHandler(this, &newfrmLogin::newfrmLogin_Load);
			this->ResumeLayout(false);
			// Add Ashesi University icon
			try {
				this->Icon = gcnew System::Drawing::Icon("ashesi-university-logo (2).ico");
			}
			catch (Exception^) {
				// Icon file not found, use default
			}
			
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}

	private: System::Void btnLogin_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ email = txtEmail->Text->Trim();
		String^ password = txtPassword->Text->Trim();

		if (email->Length == 0 || password->Length == 0) {
			MessageBox::Show("Please enter email and password", "Validation Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			// Close connection if already open
			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}

			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->Parameters->Clear();

			// Query users table
			sqlCmd->CommandText = "SELECT * FROM users WHERE Email=@email AND Password=@pwd";
			sqlCmd->Parameters->AddWithValue("@email", email);
			sqlCmd->Parameters->AddWithValue("@pwd", password);

			sqlDR = sqlCmd->ExecuteReader();

			if (sqlDR->Read()) {
				int userId = Convert::ToInt32(sqlDR["ID"]);
				String^ firstName = sqlDR["FirstName"]->ToString();
				String^ lastName = sqlDR["LastName"]->ToString();
				String^ userEmail = sqlDR["Email"]->ToString();
				String^ userPassword = sqlDR["Password"]->ToString();
				int roleNum = Convert::ToInt32(sqlDR["Role"]);

				// Handle potentially NULL fields - THIS FIXES THE DBNULL ERROR
				String^ phone = (sqlDR["PhoneNumber"] == DBNull::Value) ? "" : sqlDR["PhoneNumber"]->ToString();
				String^ address = (sqlDR["Address"] == DBNull::Value) ? "" : sqlDR["Address"]->ToString();
				DateTime dob = (sqlDR["DateOfBirth"] == DBNull::Value) ? DateTime::Now : Convert::ToDateTime(sqlDR["DateOfBirth"]);
				bool isActive = (sqlDR["IsActive"] == DBNull::Value) ? true : Convert::ToBoolean(sqlDR["IsActive"]);

				sqlDR->Close();

				// Create appropriate derived class based on role
				if (roleNum == 1) {
					// Student
					Student^ student = gcnew Student();
					student->id = userId;
					student->fName = firstName;
					student->lName = lastName;
					student->email = userEmail;
					student->password = userPassword;
					student->phoneNumber = phone;
					student->address = address;
					student->dateOfBirth = dob;
					student->isActive = isActive;
					student->roleNum = roleNum;

					// Load student-specific data
					MySqlCommand^ studentCmd = gcnew MySqlCommand(
						"SELECT * FROM students WHERE student_id=@id", sqlConn);
					studentCmd->Parameters->AddWithValue("@id", userId);
					MySqlDataReader^ studentReader = studentCmd->ExecuteReader();

					if (studentReader->Read()) {
						student->matriculationNumber = studentReader["MatriculationNumber"]->ToString();
						student->level = Convert::ToInt32(studentReader["level"]);
						student->programmeID = Convert::ToInt32(studentReader["programmeofstudy"]);
						student->enrollmentDate = Convert::ToDateTime(studentReader["EnrollmentDate"]);
						student->gpa = Convert::ToDouble(studentReader["GPA"]);
						student->totalCreditsCompleted = Convert::ToInt32(studentReader["TotalCreditsCompleted"]);
						student->status = studentReader["StudentStatus"]->ToString();
					}
					studentReader->Close();

					user = student;
				}
				else if (roleNum == 2) {
					// Faculty
					Faculty^ faculty = gcnew Faculty();
					faculty->id = userId;
					faculty->fName = firstName;
					faculty->lName = lastName;
					faculty->email = userEmail;
					faculty->password = userPassword;
					faculty->phoneNumber = phone;
					faculty->address = address;
					faculty->dateOfBirth = dob;
					faculty->isActive = isActive;
					faculty->roleNum = roleNum;

					// Load faculty-specific data
					MySqlCommand^ facultyCmd = gcnew MySqlCommand(
						"SELECT * FROM lecturers WHERE StaffID=@id", sqlConn);
					facultyCmd->Parameters->AddWithValue("@id", userId);
					MySqlDataReader^ facultyReader = facultyCmd->ExecuteReader();

					if (facultyReader->Read()) {
						faculty->staffNumber = facultyReader["StaffNumber"]->ToString();
						faculty->departmentID = Convert::ToInt32(facultyReader["department_id"]);
						faculty->title = facultyReader["Title"]->ToString();
						faculty->qualification = facultyReader["Qualification"]->ToString();
						faculty->specialization = facultyReader["Specialization"]->ToString();
						faculty->officeLocation = facultyReader["OfficeLocation"]->ToString();
						faculty->hireDate = Convert::ToDateTime(facultyReader["HireDate"]);
						faculty->status = facultyReader["Status"]->ToString();
					}
					facultyReader->Close();

					user = faculty;
				}
				else if (roleNum == 3) {
					// Admin
					Admin^ admin = gcnew Admin();
					admin->id = userId;
					admin->fName = firstName;
					admin->lName = lastName;
					admin->email = userEmail;
					admin->password = userPassword;
					admin->phoneNumber = phone;
					admin->address = address;
					admin->dateOfBirth = dob;
					admin->isActive = isActive;
					admin->roleNum = roleNum;

					user = admin;
				}

					// Show welcome message with user's name
					MessageBox::Show("Welcome, " + firstName + " " + lastName + "!",
						"Login Successful", MessageBoxButtons::OK, MessageBoxIcon::Information);

					sqlConn->Close();
					// Close login form - main program will check role and open correct dashboard
				this->Close();
			}
			else {
				MessageBox::Show("Email or Password is incorrect", "Login Failed",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				sqlDR->Close();
				sqlConn->Close();
				txtPassword->Clear();
				txtPassword->Focus();
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Failed to connect to database\n\nError: " + ex->Message,
				"Database Connection Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
		finally {
			// Ensure connection and reader are closed
			if (sqlDR != nullptr && !sqlDR->IsClosed) {
				sqlDR->Close();
			}
			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}
		}
	}

	private: System::Void newfrmLogin_Load(System::Object^ sender, System::EventArgs^ e) {
	}

	private: System::Void newfrmLogin_FormClosing(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
		if (user == nullptr || user->id == 0) {
			Application::Exit();
		}
	}
	};
}