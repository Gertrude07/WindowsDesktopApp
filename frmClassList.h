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

	public ref class frmClassList : public System::Windows::Forms::Form
	{
	private:
		int facultyID;

	public:
		frmClassList(int staffID)
		{
			InitializeComponent();
			this->facultyID = staffID;
			LoadAssignedCourses();
		}

	protected:
		~frmClassList()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::ComboBox^ cmbCourse;
	private: System::Windows::Forms::DataGridView^ dgvStudents;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ lblCourseInfo;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Button^ btnExport;
	private: System::Windows::Forms::Button^ btnRefresh;

	private:
		System::ComponentModel::Container^ components;
		int selectedCourseID = 0;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->cmbCourse = (gcnew System::Windows::Forms::ComboBox());
			this->dgvStudents = (gcnew System::Windows::Forms::DataGridView());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->lblCourseInfo = (gcnew System::Windows::Forms::Label());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->btnExport = (gcnew System::Windows::Forms::Button());
			this->btnRefresh = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudents))->BeginInit();
			this->groupBox1->SuspendLayout();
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
			this->label1->Text = L"Class List";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->label2->Location = System::Drawing::Point(20, 70);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(105, 17);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Select Course:";
			// 
			// cmbCourse
			// 
			this->cmbCourse->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbCourse->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->cmbCourse->FormattingEnabled = true;
			this->cmbCourse->Location = System::Drawing::Point(150, 65);
			this->cmbCourse->Name = L"cmbCourse";
			this->cmbCourse->Size = System::Drawing::Size(500, 28);
			this->cmbCourse->TabIndex = 2;
			this->cmbCourse->SelectedIndexChanged += gcnew System::EventHandler(this, &frmClassList::cmbCourse_SelectedIndexChanged);
			// 
			// lblCourseInfo
			// 
			this->lblCourseInfo->AutoSize = true;
			this->lblCourseInfo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->lblCourseInfo->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(52)),
				static_cast<System::Int32>(static_cast<System::Byte>(73)), static_cast<System::Int32>(static_cast<System::Byte>(94)));
			this->lblCourseInfo->Location = System::Drawing::Point(150, 100);
			this->lblCourseInfo->Name = L"lblCourseInfo";
			this->lblCourseInfo->Size = System::Drawing::Size(200, 17);
			this->lblCourseInfo->TabIndex = 3;
			this->lblCourseInfo->Text = L"Select a course to view students";
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->dgvStudents);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->groupBox1->Location = System::Drawing::Point(20, 140);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(1160, 480);
			this->groupBox1->TabIndex = 4;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Enrolled Students";
			// 
			// dgvStudents
			// 
			this->dgvStudents->AllowUserToAddRows = false;
			this->dgvStudents->AllowUserToDeleteRows = false;
			this->dgvStudents->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvStudents->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dgvStudents->Location = System::Drawing::Point(3, 19);
			this->dgvStudents->Name = L"dgvStudents";
			this->dgvStudents->ReadOnly = true;
			this->dgvStudents->RowHeadersWidth = 62;
			this->dgvStudents->Size = System::Drawing::Size(1154, 458);
			this->dgvStudents->TabIndex = 0;
			// 
			// btnExport
			// 
			this->btnExport->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(155)),
				static_cast<System::Int32>(static_cast<System::Byte>(89)), static_cast<System::Int32>(static_cast<System::Byte>(182)));
			this->btnExport->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnExport->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnExport->ForeColor = System::Drawing::Color::White;
			this->btnExport->Location = System::Drawing::Point(900, 640);
			this->btnExport->Name = L"btnExport";
			this->btnExport->Size = System::Drawing::Size(140, 45);
			this->btnExport->TabIndex = 5;
			this->btnExport->Text = L"Export to CSV";
			this->btnExport->UseVisualStyleBackColor = false;
			this->btnExport->Click += gcnew System::EventHandler(this, &frmClassList::btnExport_Click);
			// 
			// btnRefresh
			// 
			this->btnRefresh->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(52)),
				static_cast<System::Int32>(static_cast<System::Byte>(152)), static_cast<System::Int32>(static_cast<System::Byte>(219)));
			this->btnRefresh->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnRefresh->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnRefresh->ForeColor = System::Drawing::Color::White;
			this->btnRefresh->Location = System::Drawing::Point(1050, 640);
			this->btnRefresh->Name = L"btnRefresh";
			this->btnRefresh->Size = System::Drawing::Size(130, 45);
			this->btnRefresh->TabIndex = 6;
			this->btnRefresh->Text = L"Refresh";
			this->btnRefresh->UseVisualStyleBackColor = false;
			this->btnRefresh->Click += gcnew System::EventHandler(this, &frmClassList::btnRefresh_Click);
			// 
			// frmClassList
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(240)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->ClientSize = System::Drawing::Size(1200, 700);
			this->Controls->Add(this->btnRefresh);
			this->Controls->Add(this->btnExport);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->lblCourseInfo);
			this->Controls->Add(this->cmbCourse);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->MaximizeBox = false;
			this->Name = L"frmClassList";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Class List";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvStudents))->EndInit();
			this->groupBox1->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void LoadAssignedCourses() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			String^ query = "SELECT ca.CourseID, c.CourseCode, c.CourseTitle, c.CourseCredit, " +
				"ca.AcademicYear, ca.Semester " +
				"FROM course_assignments ca " +
				"INNER JOIN courses c ON ca.CourseID = c.ID " +
				"WHERE ca.FacultyID = @fid " +
				"ORDER BY ca.AcademicYear DESC, ca.Semester DESC, c.CourseCode";
			
			MySqlCommand^ cmd = gcnew MySqlCommand(query, conn);
			cmd->Parameters->AddWithValue("@fid", facultyID);
			MySqlDataReader^ reader = cmd->ExecuteReader();
			
			cmbCourse->Items->Clear();
			while (reader->Read()) {
				int year = Convert::ToInt32(reader["AcademicYear"]);
				String^ yearLabel = (year - 1).ToString() + "/" + year.ToString();
				String^ item = reader["CourseID"]->ToString() + " - " +
					reader["CourseCode"]->ToString() + " - " +
					reader["CourseTitle"]->ToString() + " (" +
					yearLabel + " - Sem " +
					reader["Semester"]->ToString() + ")";
				cmbCourse->Items->Add(item);
			}
			
			reader->Close();
			conn->Close();
			
			if (cmbCourse->Items->Count > 0) {
				cmbCourse->SelectedIndex = 0;
			}
			else {
				MessageBox::Show("No courses assigned to you yet.", "Information",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading courses: " + ex->Message, "Error",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void cmbCourse_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		if (cmbCourse->SelectedIndex >= 0) {
			String^ courseItem = cmbCourse->SelectedItem->ToString();
			selectedCourseID = Convert::ToInt32(courseItem->Split('-')[0]->Trim());
			LoadEnrolledStudents();
		}
	}

	private: System::Void LoadEnrolledStudents() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			String^ query = "SELECT s.MatriculationNumber, u.FirstName, u.LastName, u.Email, " +
				"u.PhoneNumber, p.Programme, s.level, e.Status " +
				"FROM enrollments e " +
				"INNER JOIN students s ON e.StudentID = s.student_id " +
				"INNER JOIN users u ON s.student_id = u.ID " +
				"LEFT JOIN programmes p ON s.programmeofstudy = p.ID " +
				"WHERE e.CourseID = @cid " +
				"ORDER BY s.MatriculationNumber";
			
			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			adapter->SelectCommand->Parameters->AddWithValue("@cid", selectedCourseID);
			
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			
			dgvStudents->DataSource = dt;
			
			// Configure columns
			dgvStudents->Columns["MatriculationNumber"]->HeaderText = "Matric Number";
			dgvStudents->Columns["FirstName"]->HeaderText = "First Name";
			dgvStudents->Columns["LastName"]->HeaderText = "Last Name";
			dgvStudents->Columns["Email"]->HeaderText = "Email";
			dgvStudents->Columns["PhoneNumber"]->HeaderText = "Phone";
			dgvStudents->Columns["Programme"]->HeaderText = "Programme";
			dgvStudents->Columns["level"]->HeaderText = "Level";
			dgvStudents->Columns["Status"]->HeaderText = "Enrollment Status";
			
			lblCourseInfo->Text = "Total Students Enrolled: " + dt->Rows->Count.ToString();
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading students: " + ex->Message, "Error",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnExport_Click(System::Object^ sender, System::EventArgs^ e) {
		MessageBox::Show("Export to CSV functionality - Coming soon!", "Export",
			MessageBoxButtons::OK, MessageBoxIcon::Information);
	}

	private: System::Void btnRefresh_Click(System::Object^ sender, System::EventArgs^ e) {
		if (selectedCourseID > 0) {
			LoadEnrolledStudents();
		}
	}
	};
}
