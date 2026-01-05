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

	public ref class frmViewGrades : public System::Windows::Forms::Form
	{
	private:
		int studentID;

	public:
		frmViewGrades(int studID)
		{
			InitializeComponent();
			this->studentID = studID;
			LoadAcademicYears();
			LoadGrades();
		}

	protected:
		~frmViewGrades()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::ComboBox^ cmbAcademicYear;
	private: System::Windows::Forms::ComboBox^ cmbSemester;
	private: System::Windows::Forms::DataGridView^ dgvGrades;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ lblSemesterGPA;
	private: System::Windows::Forms::Label^ lblCumulativeGPA;
	private: System::Windows::Forms::Label^ lblTotalCredits;
	private: System::Windows::Forms::Button^ btnFilter;
	private: System::Windows::Forms::Button^ btnShowAll;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::GroupBox^ groupBox2;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->cmbAcademicYear = (gcnew System::Windows::Forms::ComboBox());
			this->cmbSemester = (gcnew System::Windows::Forms::ComboBox());
			this->dgvGrades = (gcnew System::Windows::Forms::DataGridView());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->lblSemesterGPA = (gcnew System::Windows::Forms::Label());
			this->lblCumulativeGPA = (gcnew System::Windows::Forms::Label());
			this->lblTotalCredits = (gcnew System::Windows::Forms::Label());
			this->btnFilter = (gcnew System::Windows::Forms::Button());
			this->btnShowAll = (gcnew System::Windows::Forms::Button());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvGrades))->BeginInit();
			this->groupBox1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 14, System::Drawing::FontStyle::Bold));
			this->label1->Location = System::Drawing::Point(20, 20);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(110, 24);
			this->label1->TabIndex = 0;
			this->label1->Text = L"My Grades";
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->label2);
			this->groupBox1->Controls->Add(this->cmbAcademicYear);
			this->groupBox1->Controls->Add(this->label3);
			this->groupBox1->Controls->Add(this->cmbSemester);
			this->groupBox1->Controls->Add(this->btnFilter);
			this->groupBox1->Controls->Add(this->btnShowAll);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->groupBox1->Location = System::Drawing::Point(20, 60);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(1160, 80);
			this->groupBox1->TabIndex = 1;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Filter Options";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(20, 35);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(107, 17);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Academic Year:";
			// 
			// cmbAcademicYear
			// 
			this->cmbAcademicYear->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbAcademicYear->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->cmbAcademicYear->FormattingEnabled = true;
			this->cmbAcademicYear->Location = System::Drawing::Point(150, 30);
			this->cmbAcademicYear->Name = L"cmbAcademicYear";
			this->cmbAcademicYear->Size = System::Drawing::Size(200, 28);
			this->cmbAcademicYear->TabIndex = 1;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(380, 35);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(73, 17);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Semester:";
			// 
			// cmbSemester
			// 
			this->cmbSemester->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cmbSemester->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->cmbSemester->FormattingEnabled = true;
			this->cmbSemester->Items->AddRange(gcnew cli::array< System::Object^  >(2) { L"1", L"2" });
			this->cmbSemester->Location = System::Drawing::Point(470, 30);
			this->cmbSemester->Name = L"cmbSemester";
			this->cmbSemester->Size = System::Drawing::Size(100, 28);
			this->cmbSemester->TabIndex = 3;
			// 
			// btnFilter
			// 
			this->btnFilter->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(52)),
				static_cast<System::Int32>(static_cast<System::Byte>(152)), static_cast<System::Int32>(static_cast<System::Byte>(219)));
			this->btnFilter->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnFilter->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold));
			this->btnFilter->ForeColor = System::Drawing::Color::White;
			this->btnFilter->Location = System::Drawing::Point(600, 25);
			this->btnFilter->Name = L"btnFilter";
			this->btnFilter->Size = System::Drawing::Size(120, 35);
			this->btnFilter->TabIndex = 4;
			this->btnFilter->Text = L"Filter";
			this->btnFilter->UseVisualStyleBackColor = false;
			this->btnFilter->Click += gcnew System::EventHandler(this, &frmViewGrades::btnFilter_Click);
			// 
			// btnShowAll
			// 
			this->btnShowAll->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(149)),
				static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(166)));
			this->btnShowAll->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnShowAll->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10, System::Drawing::FontStyle::Bold));
			this->btnShowAll->ForeColor = System::Drawing::Color::White;
			this->btnShowAll->Location = System::Drawing::Point(740, 25);
			this->btnShowAll->Name = L"btnShowAll";
			this->btnShowAll->Size = System::Drawing::Size(120, 35);
			this->btnShowAll->TabIndex = 5;
			this->btnShowAll->Text = L"Show All";
			this->btnShowAll->UseVisualStyleBackColor = false;
			this->btnShowAll->Click += gcnew System::EventHandler(this, &frmViewGrades::btnShowAll_Click);
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->dgvGrades);
			this->groupBox2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->groupBox2->Location = System::Drawing::Point(20, 160);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(1160, 400);
			this->groupBox2->TabIndex = 2;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Grade Report";
			// 
			// dgvGrades
			// 
			this->dgvGrades->AllowUserToAddRows = false;
			this->dgvGrades->AllowUserToDeleteRows = false;
			this->dgvGrades->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvGrades->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dgvGrades->Location = System::Drawing::Point(3, 19);
			this->dgvGrades->Name = L"dgvGrades";
			this->dgvGrades->ReadOnly = true;
			this->dgvGrades->RowHeadersWidth = 62;
			this->dgvGrades->Size = System::Drawing::Size(1154, 378);
			this->dgvGrades->TabIndex = 0;
			// 
			// lblSemesterGPA
			// 
			this->lblSemesterGPA->AutoSize = true;
			this->lblSemesterGPA->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->lblSemesterGPA->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(52)),
				static_cast<System::Int32>(static_cast<System::Byte>(73)), static_cast<System::Int32>(static_cast<System::Byte>(94)));
			this->lblSemesterGPA->Location = System::Drawing::Point(20, 580);
			this->lblSemesterGPA->Name = L"lblSemesterGPA";
			this->lblSemesterGPA->Size = System::Drawing::Size(150, 20);
			this->lblSemesterGPA->TabIndex = 3;
			this->lblSemesterGPA->Text = L"Semester GPA: --";
			// 
			// lblCumulativeGPA
			// 
			this->lblCumulativeGPA->AutoSize = true;
			this->lblCumulativeGPA->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->lblCumulativeGPA->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(113)));
			this->lblCumulativeGPA->Location = System::Drawing::Point(400, 580);
			this->lblCumulativeGPA->Name = L"lblCumulativeGPA";
			this->lblCumulativeGPA->Size = System::Drawing::Size(175, 20);
			this->lblCumulativeGPA->TabIndex = 4;
			this->lblCumulativeGPA->Text = L"Cumulative GPA: --";
			// 
			// lblTotalCredits
			// 
			this->lblTotalCredits->AutoSize = true;
			this->lblTotalCredits->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->lblTotalCredits->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(155)),
				static_cast<System::Int32>(static_cast<System::Byte>(89)), static_cast<System::Int32>(static_cast<System::Byte>(182)));
			this->lblTotalCredits->Location = System::Drawing::Point(800, 580);
			this->lblTotalCredits->Name = L"lblTotalCredits";
			this->lblTotalCredits->Size = System::Drawing::Size(190, 20);
			this->lblTotalCredits->TabIndex = 5;
			this->lblTotalCredits->Text = L"Total Credits Earned: --";
			// 
			// frmViewGrades
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(240)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->ClientSize = System::Drawing::Size(1200, 620);
			this->Controls->Add(this->lblTotalCredits);
			this->Controls->Add(this->lblCumulativeGPA);
			this->Controls->Add(this->lblSemesterGPA);
			this->Controls->Add(this->groupBox2);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->label1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->MaximizeBox = false;
			this->Name = L"frmViewGrades";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"View Grades";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvGrades))->EndInit();
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void LoadAcademicYears() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			MySqlCommand^ cmd = gcnew MySqlCommand("SELECT DISTINCT AcademicYear FROM enrollments ORDER BY AcademicYear DESC", conn);
			MySqlDataReader^ reader = cmd->ExecuteReader();
			
			cmbAcademicYear->Items->Clear();
			cmbAcademicYear->Items->Add("All Years");
			while (reader->Read()) {
				int year = Convert::ToInt32(reader["AcademicYear"]);
				String^ yearLabel = (year - 1).ToString() + "/" + year.ToString();
				cmbAcademicYear->Items->Add(yearLabel + " (" + year.ToString() + ")");
			}
			
			reader->Close();
			conn->Close();
			
			if (cmbAcademicYear->Items->Count > 0) {
				cmbAcademicYear->SelectedIndex = 0;
			}
			
			if (cmbSemester->Items->Count > 0) {
				cmbSemester->SelectedIndex = 0;
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading academic years: " + ex->Message, "Error",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void LoadGrades() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			String^ query = "SELECT c.CourseCode, c.CourseTitle, c.CourseCredit, " +
				"g.RawScore, g.LetterGrade, g.GradePoint, g.AcademicYear, g.Semester " +
				"FROM grades g " +
				"INNER JOIN courses c ON g.CourseID = c.ID " +
				"WHERE g.StudentID = @sid " +
				"ORDER BY g.AcademicYear DESC, g.Semester DESC, c.CourseCode";
			
			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			adapter->SelectCommand->Parameters->AddWithValue("@sid", studentID);
			
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			
			dgvGrades->DataSource = dt;
			
			// Configure columns
			dgvGrades->Columns["CourseCode"]->HeaderText = "Course Code";
			dgvGrades->Columns["CourseTitle"]->HeaderText = "Course Title";
			dgvGrades->Columns["CourseCredit"]->HeaderText = "Credits";
			dgvGrades->Columns["RawScore"]->HeaderText = "Score";
			dgvGrades->Columns["LetterGrade"]->HeaderText = "Grade";
			dgvGrades->Columns["GradePoint"]->HeaderText = "Grade Point";
			dgvGrades->Columns["AcademicYear"]->HeaderText = "Year";
			dgvGrades->Columns["Semester"]->HeaderText = "Sem";
			
			CalculateGPAs(dt);
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading grades: " + ex->Message, "Error",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnFilter_Click(System::Object^ sender, System::EventArgs^ e) {
		if (cmbAcademicYear->SelectedIndex <= 0) {
			LoadGrades();
			return;
		}

		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			// Extract year from selection like "2023/2024 (2024)"
			String^ selection = cmbAcademicYear->SelectedItem->ToString();
			int year = 2025; // default
			if (selection->Contains("(")) {
				String^ yearStr = selection->Substring(selection->IndexOf("(") + 1);
				yearStr = yearStr->Replace(")", "")->Trim();
				year = Convert::ToInt32(yearStr);
			}
			
			String^ query = "SELECT c.CourseCode, c.CourseTitle, c.CourseCredit, " +
				"g.RawScore, g.LetterGrade, g.GradePoint, g.AcademicYear, g.Semester " +
				"FROM grades g " +
				"INNER JOIN courses c ON g.CourseID = c.ID " +
				"WHERE g.StudentID = @sid AND g.AcademicYear = @year AND g.Semester = @sem " +
				"ORDER BY c.CourseCode";
			
			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			adapter->SelectCommand->Parameters->AddWithValue("@sid", studentID);
			adapter->SelectCommand->Parameters->AddWithValue("@year", year);
			adapter->SelectCommand->Parameters->AddWithValue("@sem", cmbSemester->SelectedItem->ToString());
			
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			
			dgvGrades->DataSource = dt;
			
			CalculateGPAs(dt);
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error filtering grades: " + ex->Message, "Error",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnShowAll_Click(System::Object^ sender, System::EventArgs^ e) {
		cmbAcademicYear->SelectedIndex = 0;
		LoadGrades();
	}

	private: System::Void CalculateGPAs(DataTable^ dt) {
		if (dt->Rows->Count == 0) {
			lblSemesterGPA->Text = "Semester GPA: --";
			lblCumulativeGPA->Text = "Cumulative GPA: --";
			lblTotalCredits->Text = "Total Credits Earned: --";
			return;
		}

		double totalPoints = 0.0;
		int totalCredits = 0;

		for (int i = 0; i < dt->Rows->Count; i++) {
			double gradePoint = Convert::ToDouble(dt->Rows[i]["GradePoint"]);
			int credits = Convert::ToInt32(dt->Rows[i]["CourseCredit"]);
			
			totalPoints += gradePoint * credits;
			totalCredits += credits;
		}

		double gpa = (totalCredits > 0) ? (totalPoints / totalCredits) : 0.0;

		lblSemesterGPA->Text = "Semester GPA: " + gpa.ToString("F2");
		
		// Get cumulative GPA from student record
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			MySqlCommand^ cmd = gcnew MySqlCommand("SELECT GPA, TotalCreditsCompleted FROM students WHERE student_id=@sid", conn);
			cmd->Parameters->AddWithValue("@sid", studentID);
			MySqlDataReader^ reader = cmd->ExecuteReader();
			
			if (reader->Read()) {
				double cumulativeGPA = Convert::ToDouble(reader["GPA"]);
				int totalCreditsEarned = Convert::ToInt32(reader["TotalCreditsCompleted"]);
				
				lblCumulativeGPA->Text = "Cumulative GPA: " + cumulativeGPA.ToString("F2");
				lblTotalCredits->Text = "Total Credits Earned: " + totalCreditsEarned.ToString();
			}
			
			reader->Close();
			conn->Close();
		}
		catch (Exception^ ex) {
			lblCumulativeGPA->Text = "Cumulative GPA: --";
			lblTotalCredits->Text = "Total Credits Earned: --";
		}
	}
	};
}
