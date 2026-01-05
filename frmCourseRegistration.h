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

	public ref class frmCourseRegistration : public System::Windows::Forms::Form
	{
	public:
		frmCourseRegistration(int studentId)
		{
			InitializeComponent();
			this->studentId = studentId;
			LoadAvailableCourses();
			LoadRegisteredCourses();
		}

	protected:
		~frmCourseRegistration()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::DataGridView^ dgvAvailableCourses;
	private: System::Windows::Forms::DataGridView^ dgvRegisteredCourses;
	private: System::Windows::Forms::Button^ btnRegister;
	private: System::Windows::Forms::Button^ btnDrop;
	private: System::Windows::Forms::Button^ btnClose;
	private: System::Windows::Forms::Label^ lblTotalCredits;

	private:
		System::ComponentModel::Container^ components;
		int studentId;
		DataTable^ availableCoursesTable;
		DataTable^ registeredCoursesTable;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->dgvAvailableCourses = (gcnew System::Windows::Forms::DataGridView());
			this->dgvRegisteredCourses = (gcnew System::Windows::Forms::DataGridView());
			this->btnRegister = (gcnew System::Windows::Forms::Button());
			this->btnDrop = (gcnew System::Windows::Forms::Button());
			this->btnClose = (gcnew System::Windows::Forms::Button());
			this->lblTotalCredits = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvAvailableCourses))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvRegisteredCourses))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16, System::Drawing::FontStyle::Bold));
			this->label1->Location = System::Drawing::Point(300, 20);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(250, 31);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Course Registration";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->label2->Location = System::Drawing::Point(20, 70);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(177, 25);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Available Courses";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->label3->Location = System::Drawing::Point(20, 350);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(188, 25);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Registered Courses";
			// 
			// dgvAvailableCourses
			// 
			this->dgvAvailableCourses->AllowUserToAddRows = false;
			this->dgvAvailableCourses->AllowUserToDeleteRows = false;
			this->dgvAvailableCourses->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvAvailableCourses->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvAvailableCourses->Location = System::Drawing::Point(25, 100);
			this->dgvAvailableCourses->Name = L"dgvAvailableCourses";
			this->dgvAvailableCourses->ReadOnly = true;
			this->dgvAvailableCourses->RowHeadersWidth = 62;
			this->dgvAvailableCourses->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvAvailableCourses->Size = System::Drawing::Size(800, 200);
			this->dgvAvailableCourses->TabIndex = 3;
			// 
			// dgvRegisteredCourses
			// 
			this->dgvRegisteredCourses->AllowUserToAddRows = false;
			this->dgvRegisteredCourses->AllowUserToDeleteRows = false;
			this->dgvRegisteredCourses->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvRegisteredCourses->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvRegisteredCourses->Location = System::Drawing::Point(25, 380);
			this->dgvRegisteredCourses->Name = L"dgvRegisteredCourses";
			this->dgvRegisteredCourses->ReadOnly = true;
			this->dgvRegisteredCourses->RowHeadersWidth = 62;
			this->dgvRegisteredCourses->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvRegisteredCourses->Size = System::Drawing::Size(800, 150);
			this->dgvRegisteredCourses->TabIndex = 4;
			// 
			// btnRegister
			// 
			this->btnRegister->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(113)));
			this->btnRegister->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnRegister->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->btnRegister->ForeColor = System::Drawing::Color::White;
			this->btnRegister->Location = System::Drawing::Point(25, 310);
			this->btnRegister->Name = L"btnRegister";
			this->btnRegister->Size = System::Drawing::Size(150, 35);
			this->btnRegister->TabIndex = 5;
			this->btnRegister->Text = L"Register";
			this->btnRegister->UseVisualStyleBackColor = false;
			this->btnRegister->Click += gcnew System::EventHandler(this, &frmCourseRegistration::btnRegister_Click);
			// 
			// btnDrop
			// 
			this->btnDrop->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(231)),
				static_cast<System::Int32>(static_cast<System::Byte>(76)), static_cast<System::Int32>(static_cast<System::Byte>(60)));
			this->btnDrop->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnDrop->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->btnDrop->ForeColor = System::Drawing::Color::White;
			this->btnDrop->Location = System::Drawing::Point(25, 545);
			this->btnDrop->Name = L"btnDrop";
			this->btnDrop->Size = System::Drawing::Size(150, 35);
			this->btnDrop->TabIndex = 6;
			this->btnDrop->Text = L"Drop Course";
			this->btnDrop->UseVisualStyleBackColor = false;
			this->btnDrop->Click += gcnew System::EventHandler(this, &frmCourseRegistration::btnDrop_Click);
			// 
			// btnClose
			// 
			this->btnClose->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)),
				static_cast<System::Int32>(static_cast<System::Byte>(117)), static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->btnClose->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClose->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->btnClose->ForeColor = System::Drawing::Color::White;
			this->btnClose->Location = System::Drawing::Point(675, 545);
			this->btnClose->Name = L"btnClose";
			this->btnClose->Size = System::Drawing::Size(150, 35);
			this->btnClose->TabIndex = 7;
			this->btnClose->Text = L"Close";
			this->btnClose->UseVisualStyleBackColor = false;
			this->btnClose->Click += gcnew System::EventHandler(this, &frmCourseRegistration::btnClose_Click);
			// 
			// lblTotalCredits
			// 
			this->lblTotalCredits->AutoSize = true;
			this->lblTotalCredits->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11, System::Drawing::FontStyle::Bold));
			this->lblTotalCredits->Location = System::Drawing::Point(300, 550);
			this->lblTotalCredits->Name = L"lblTotalCredits";
			this->lblTotalCredits->Size = System::Drawing::Size(210, 24);
			this->lblTotalCredits->TabIndex = 8;
			this->lblTotalCredits->Text = L"Total Credits: 0";
			// 
			// frmCourseRegistration
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(850, 600);
			this->Controls->Add(this->lblTotalCredits);
			this->Controls->Add(this->btnClose);
			this->Controls->Add(this->btnDrop);
			this->Controls->Add(this->btnRegister);
			this->Controls->Add(this->dgvRegisteredCourses);
			this->Controls->Add(this->dgvAvailableCourses);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->MaximizeBox = false;
			this->Name = L"frmCourseRegistration";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Course Registration";
			// Add Ashesi University icon
			try {
				this->Icon = gcnew System::Drawing::Icon("ashesi-university-logo (2).ico");
			}
			catch (Exception^) {
				// Icon file not found, use default
			}
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvAvailableCourses))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvRegisteredCourses))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	// Load courses that student can register for based on their level
	private: System::Void LoadAvailableCourses() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();

			// Get student's level and programme from database
			MySqlCommand^ cmdStudent = gcnew MySqlCommand(
				"SELECT level, programmeofstudy FROM students WHERE student_id = @sid", conn);
			cmdStudent->Parameters->AddWithValue("@sid", studentId);
			MySqlDataReader^ readerStudent = cmdStudent->ExecuteReader();
			
			int studentLevel = 0;
			int programmeId = 0;
			
			if (readerStudent->Read()) {
				studentLevel = Convert::ToInt32(readerStudent["level"]);
				programmeId = Convert::ToInt32(readerStudent["programmeofstudy"]);
			}
			readerStudent->Close();

			// Load available courses for student's level
			// Exclude already registered courses
			String^ query = 
				"SELECT c.ID, c.CourseCode, c.CourseTitle, c.CourseCredit, c.Level, p.Programme, c.Semester " +
				"FROM courses c " +
				"LEFT JOIN programmes p ON c.Programme = p.ID " +
				"WHERE c.Level = @level " +
				"AND c.ID NOT IN (SELECT CourseID FROM enrollments WHERE StudentID = @sid AND Status = 'Enrolled') " +
				"ORDER BY c.CourseCode";

			MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
			cmd->Parameters->AddWithValue("@level", studentLevel);
			cmd->Parameters->AddWithValue("@sid", studentId);

			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(cmd);
			availableCoursesTable = gcnew DataTable();
			adapter->Fill(availableCoursesTable);

			dgvAvailableCourses->DataSource = availableCoursesTable;
			
			// Hide ID column
			if (dgvAvailableCourses->Columns->Count > 0) {
				dgvAvailableCourses->Columns["ID"]->Visible = false;
			}

			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading available courses: " + ex->Message,
				"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	// Load courses that student is already registered for
	private: System::Void LoadRegisteredCourses() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();

			// Get all enrolled courses for this student
			String^ query = 
				"SELECT e.EnrollmentID, c.CourseCode, c.CourseTitle, c.CourseCredit, c.Semester, e.Status " +
				"FROM enrollments e " +
				"JOIN courses c ON e.CourseID = c.ID " +
				"WHERE e.StudentID = @sid AND e.Status = 'Enrolled' " +
				"ORDER BY c.CourseCode";

			MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
			cmd->Parameters->AddWithValue("@sid", studentId);

			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(cmd);
			registeredCoursesTable = gcnew DataTable();
			adapter->Fill(registeredCoursesTable);

			dgvRegisteredCourses->DataSource = registeredCoursesTable;
			
			// Hide EnrollmentID column
			if (dgvRegisteredCourses->Columns->Count > 0) {
				dgvRegisteredCourses->Columns["EnrollmentID"]->Visible = false;
			}

			// Calculate total credits
			int totalCredits = 0;
			for (int i = 0; i < registeredCoursesTable->Rows->Count; i++) {
				totalCredits += Convert::ToInt32(registeredCoursesTable->Rows[i]["CourseCredit"]);
			}
			lblTotalCredits->Text = "Total Credits: " + totalCredits.ToString();

			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading registered courses: " + ex->Message,
				"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	// When student clicks Register button - add them to selected course
	private: System::Void btnRegister_Click(System::Object^ sender, System::EventArgs^ e) {
		// Make sure a course is selected first
		if (dgvAvailableCourses->SelectedRows->Count == 0) {
			MessageBox::Show("Please select a course to register.", "No Selection",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			int courseId = Convert::ToInt32(dgvAvailableCourses->SelectedRows[0]->Cells["ID"]->Value);
			String^ courseCode = dgvAvailableCourses->SelectedRows[0]->Cells["CourseCode"]->Value->ToString();
			String^ courseTitle = dgvAvailableCourses->SelectedRows[0]->Cells["CourseTitle"]->Value->ToString();

			if (MessageBox::Show("Register for " + courseCode + " - " + courseTitle + "?",
				"Confirm Registration", MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {

				MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
				conn->Open();

				// Check if already registered
				MySqlCommand^ checkCmd = gcnew MySqlCommand(
					"SELECT COUNT(*) FROM enrollments WHERE StudentID = @sid AND CourseID = @cid AND Status = 'Enrolled'", conn);
				checkCmd->Parameters->AddWithValue("@sid", studentId);
				checkCmd->Parameters->AddWithValue("@cid", courseId);
				
				int count = Convert::ToInt32(checkCmd->ExecuteScalar());
				
				if (count > 0) {
					MessageBox::Show("You are already registered for this course.", "Already Registered",
						MessageBoxButtons::OK, MessageBoxIcon::Information);
					conn->Close();
					return;
				}

				// Insert enrollment
				MySqlCommand^ cmd = gcnew MySqlCommand(
					"INSERT INTO enrollments (StudentID, CourseID, EnrollmentDate, Status) VALUES (@sid, @cid, NOW(), 'Enrolled')", conn);
				cmd->Parameters->AddWithValue("@sid", studentId);
				cmd->Parameters->AddWithValue("@cid", courseId);
				cmd->ExecuteNonQuery();

				conn->Close();

				MessageBox::Show("Successfully registered for " + courseCode + "!", "Success",
					MessageBoxButtons::OK, MessageBoxIcon::Information);

				// Refresh both grids
				LoadAvailableCourses();
				LoadRegisteredCourses();
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error registering for course: " + ex->Message,
				"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	// When student clicks Drop button - remove them from selected course
	private: System::Void btnDrop_Click(System::Object^ sender, System::EventArgs^ e) {
		// Make sure a course is selected first
		if (dgvRegisteredCourses->SelectedRows->Count == 0) {
			MessageBox::Show("Please select a course to drop.", "No Selection",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			int enrollmentId = Convert::ToInt32(dgvRegisteredCourses->SelectedRows[0]->Cells["EnrollmentID"]->Value);
			String^ courseCode = dgvRegisteredCourses->SelectedRows[0]->Cells["CourseCode"]->Value->ToString();
			String^ courseTitle = dgvRegisteredCourses->SelectedRows[0]->Cells["CourseTitle"]->Value->ToString();

			if (MessageBox::Show("Drop " + courseCode + " - " + courseTitle + "?",
				"Confirm Drop", MessageBoxButtons::YesNo, MessageBoxIcon::Warning) == System::Windows::Forms::DialogResult::Yes) {

				MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
				conn->Open();

				// Update enrollment status to Dropped
				MySqlCommand^ cmd = gcnew MySqlCommand(
					"UPDATE enrollments SET Status = 'Dropped' WHERE EnrollmentID = @eid", conn);
				cmd->Parameters->AddWithValue("@eid", enrollmentId);
				cmd->ExecuteNonQuery();

				conn->Close();

				MessageBox::Show("Successfully dropped " + courseCode + ".", "Success",
					MessageBoxButtons::OK, MessageBoxIcon::Information);

				// Refresh both grids
				LoadAvailableCourses();
				LoadRegisteredCourses();
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error dropping course: " + ex->Message,
				"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnClose_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	};
}
