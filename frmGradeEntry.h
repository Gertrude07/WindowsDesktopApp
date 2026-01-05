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

	public ref class frmGradeEntry : public System::Windows::Forms::Form
	{
	private:
		int facultyID;

	public:
		frmGradeEntry(int staffID)
		{
			InitializeComponent();
			this->facultyID = staffID;
			LoadAssignedCourses();
		}

	protected:
		~frmGradeEntry()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::ComboBox^ cmbCourse;
	private: System::Windows::Forms::DataGridView^ dgvStudents;
	private: System::Windows::Forms::Button^ btnSaveGrades;
	private: System::Windows::Forms::Button^ btnRefresh;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ lblCourseInfo;
	private: System::Windows::Forms::GroupBox^ groupBox1;

	private:
		System::ComponentModel::Container^ components;
		int selectedCourseID = 0;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->cmbCourse = (gcnew System::Windows::Forms::ComboBox());
			this->dgvStudents = (gcnew System::Windows::Forms::DataGridView());
			this->btnSaveGrades = (gcnew System::Windows::Forms::Button());
			this->btnRefresh = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->lblCourseInfo = (gcnew System::Windows::Forms::Label());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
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
			this->label1->Size = System::Drawing::Size(120, 24);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Grade Entry";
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
			this->cmbCourse->SelectedIndexChanged += gcnew System::EventHandler(this, &frmGradeEntry::cmbCourse_SelectedIndexChanged);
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
			this->groupBox1->Text = L"Enrolled Students - Enter Grades (0-100)";
			// 
			// dgvStudents
			// 
			this->dgvStudents->AllowUserToAddRows = false;
			this->dgvStudents->AllowUserToDeleteRows = false;
			this->dgvStudents->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvStudents->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dgvStudents->EditMode = System::Windows::Forms::DataGridViewEditMode::EditOnEnter;
			this->dgvStudents->Location = System::Drawing::Point(3, 19);
			this->dgvStudents->Name = L"dgvStudents";
			this->dgvStudents->ReadOnly = false;
			this->dgvStudents->RowHeadersWidth = 62;
			this->dgvStudents->Size = System::Drawing::Size(1154, 458);
			this->dgvStudents->TabIndex = 0;
			// 
			// btnSaveGrades
			// 
			this->btnSaveGrades->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(113)));
			this->btnSaveGrades->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnSaveGrades->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnSaveGrades->ForeColor = System::Drawing::Color::White;
			this->btnSaveGrades->Location = System::Drawing::Point(900, 640);
			this->btnSaveGrades->Name = L"btnSaveGrades";
			this->btnSaveGrades->Size = System::Drawing::Size(140, 45);
			this->btnSaveGrades->TabIndex = 5;
			this->btnSaveGrades->Text = L"Save Grades";
			this->btnSaveGrades->UseVisualStyleBackColor = false;
			this->btnSaveGrades->Click += gcnew System::EventHandler(this, &frmGradeEntry::btnSaveGrades_Click);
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
			this->btnRefresh->Click += gcnew System::EventHandler(this, &frmGradeEntry::btnRefresh_Click);
			// 
			// frmGradeEntry
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(240)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->ClientSize = System::Drawing::Size(1200, 700);
			this->Controls->Add(this->btnRefresh);
			this->Controls->Add(this->btnSaveGrades);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->lblCourseInfo);
			this->Controls->Add(this->cmbCourse);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->MaximizeBox = false;
			this->Name = L"frmGradeEntry";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Grade Entry";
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
				String^ item = reader["CourseID"]->ToString() + " - " +
					reader["CourseCode"]->ToString() + " - " +
					reader["CourseTitle"]->ToString() + " (" +
					reader["AcademicYear"]->ToString() + " - Sem " +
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

	// Load list of students enrolled in selected course with their current grades
	private: System::Void LoadEnrolledStudents() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			// Get all students in this course with their existing grades (if any)
			String^ query = "SELECT e.EnrollmentID, s.student_id, s.MatriculationNumber, " +
				"u.FirstName, u.LastName, COALESCE(g.RawScore, 0) AS RawScore, " +
				"COALESCE(g.LetterGrade, '') AS LetterGrade, COALESCE(g.GradePoint, 0.0) AS GradePoint " +
				"FROM enrollments e " +
				"INNER JOIN students s ON e.StudentID = s.student_id " +
				"INNER JOIN users u ON s.student_id = u.ID " +
				"LEFT JOIN grades g ON (e.StudentID = g.StudentID AND e.CourseID = g.CourseID AND e.Semester = g.Semester AND e.AcademicYear = g.AcademicYear) " +
				"WHERE e.CourseID = @cid " +
				"ORDER BY s.MatriculationNumber";
			
			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			adapter->SelectCommand->Parameters->AddWithValue("@cid", selectedCourseID);
			
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			
			// Add NewScore column for faculty to enter/edit grades
			// This is the column that faculty can type into
			if (!dt->Columns->Contains("NewScore")) {
				DataColumn^ scoreCol = gcnew DataColumn("NewScore", Double::typeid);
				dt->Columns->Add(scoreCol);
				
				// Pre-fill with current grades so faculty can see what to change
				for (int i = 0; i < dt->Rows->Count; i++) {
					dt->Rows[i]["NewScore"] = dt->Rows[i]["RawScore"];
				}
			}
			
			dgvStudents->DataSource = dt;
			
			// Configure which columns to show and which to hide
			// Hide ID columns - user doesn't need to see these
			dgvStudents->Columns["EnrollmentID"]->Visible = false;
			dgvStudents->Columns["student_id"]->Visible = false;
			dgvStudents->Columns["MatriculationNumber"]->HeaderText = "Matric Number";
			dgvStudents->Columns["MatriculationNumber"]->ReadOnly = true;
			dgvStudents->Columns["FirstName"]->HeaderText = "First Name";
			dgvStudents->Columns["FirstName"]->ReadOnly = true;
			dgvStudents->Columns["LastName"]->HeaderText = "Last Name";
			dgvStudents->Columns["LastName"]->ReadOnly = true;
			dgvStudents->Columns["RawScore"]->HeaderText = "Current Score";
			dgvStudents->Columns["RawScore"]->ReadOnly = true;
			dgvStudents->Columns["LetterGrade"]->HeaderText = "Letter Grade";
			dgvStudents->Columns["LetterGrade"]->ReadOnly = true;
			dgvStudents->Columns["GradePoint"]->HeaderText = "Grade Point";
			dgvStudents->Columns["GradePoint"]->ReadOnly = true;
			// This is the important one - make NewScore column editable
			dgvStudents->Columns["NewScore"]->HeaderText = "New Score (0-100)";
			dgvStudents->Columns["NewScore"]->ReadOnly = false; // Faculty can type here!
			
			lblCourseInfo->Text = "Total Students: " + dt->Rows->Count.ToString();
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading students: " + ex->Message, "Error",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	// Convert number grade (0-100) to letter grade (A, B+, B, etc)
	private: String^ CalculateLetterGrade(double score) {
		if (score >= 90) return "A";
		if (score >= 80) return "B+";
		if (score >= 75) return "B";
		if (score >= 70) return "C+";
		if (score >= 65) return "C";
		if (score >= 60) return "D+";
		if (score >= 55) return "D";
		return "F";
	}

	// Convert letter grade to GPA points (A=4.0, B+=3.5, etc)
	private: double CalculateGradePoint(String^ letterGrade) {
		if (letterGrade == "A") return 4.0;
		if (letterGrade == "B+") return 3.5;
		if (letterGrade == "B") return 3.0;
		if (letterGrade == "C+") return 2.5;
		if (letterGrade == "C") return 2.0;
		if (letterGrade == "D+") return 1.5;
		if (letterGrade == "D") return 1.0;
		return 0.0;
	}

	// When faculty clicks Save Grades - save all entered grades to database
	private: System::Void btnSaveGrades_Click(System::Object^ sender, System::EventArgs^ e) {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			int savedCount = 0;
			
			// Get semester and academic year info from enrollment records
			MySqlCommand^ enrollCmd = gcnew MySqlCommand(
				"SELECT Semester, AcademicYear FROM enrollments WHERE CourseID=@cid LIMIT 1", conn);
			enrollCmd->Parameters->AddWithValue("@cid", selectedCourseID);
			MySqlDataReader^ enrollReader = enrollCmd->ExecuteReader();
			
			int semester = 1;
			int academicYear = 2025;
			if (enrollReader->Read()) {
				semester = Convert::ToInt32(enrollReader["Semester"]);
				academicYear = Convert::ToInt32(enrollReader["AcademicYear"]);
			}
			enrollReader->Close();
			
			for (int i = 0; i < dgvStudents->Rows->Count; i++) {
				DataGridViewRow^ row = dgvStudents->Rows[i];
				
				int studentID = Convert::ToInt32(row->Cells["student_id"]->Value);
				double newScore = Convert::ToDouble(row->Cells["NewScore"]->Value);
				
				// Make sure grade is valid (between 0 and 100)
				if (newScore < 0 || newScore > 100) {
					MessageBox::Show("Score must be between 0 and 100 for student: " +
						row->Cells["MatriculationNumber"]->Value->ToString(), "Validation Error",
						MessageBoxButtons::OK, MessageBoxIcon::Warning);
					continue;
				}
				
				String^ letterGrade = CalculateLetterGrade(newScore);
				double gradePoint = CalculateGradePoint(letterGrade);
				
				// Check if grade exists
				MySqlCommand^ checkCmd = gcnew MySqlCommand(
					"SELECT GradeID FROM grades WHERE StudentID=@sid AND CourseID=@cid AND Semester=@sem AND AcademicYear=@year", conn);
				checkCmd->Parameters->AddWithValue("@sid", studentID);
				checkCmd->Parameters->AddWithValue("@cid", selectedCourseID);
				checkCmd->Parameters->AddWithValue("@sem", semester);
				checkCmd->Parameters->AddWithValue("@year", academicYear);
				Object^ result = checkCmd->ExecuteScalar();
				
				// Check if student already has a grade for this course
				if (result != nullptr) {
					// Grade exists - update it with new score
					String^ updateQuery = "UPDATE grades SET RawScore=@score, LetterGrade=@letter, " +
						"GradePoint=@point, FacultyID=@fid, DateGraded=NOW() " +
						"WHERE StudentID=@sid AND CourseID=@cid AND Semester=@sem AND AcademicYear=@year";
					
					MySqlCommand^ updateCmd = gcnew MySqlCommand(updateQuery, conn);
					updateCmd->Parameters->AddWithValue("@score", newScore);
					updateCmd->Parameters->AddWithValue("@letter", letterGrade);
					updateCmd->Parameters->AddWithValue("@point", gradePoint);
					updateCmd->Parameters->AddWithValue("@fid", facultyID);
					updateCmd->Parameters->AddWithValue("@sid", studentID);
					updateCmd->Parameters->AddWithValue("@cid", selectedCourseID);
					updateCmd->Parameters->AddWithValue("@sem", semester);
					updateCmd->Parameters->AddWithValue("@year", academicYear);
					updateCmd->ExecuteNonQuery();
				}
				else {
					// No grade yet - insert new grade record
					String^ insertQuery = "INSERT INTO grades (StudentID, CourseID, FacultyID, RawScore, LetterGrade, " +
						"GradePoint, Semester, AcademicYear, DateGraded) " +
						"VALUES (@sid, @cid, @fid, @score, @letter, @point, @sem, @year, NOW())";
					
					MySqlCommand^ insertCmd = gcnew MySqlCommand(insertQuery, conn);
					insertCmd->Parameters->AddWithValue("@sid", studentID);
					insertCmd->Parameters->AddWithValue("@cid", selectedCourseID);
					insertCmd->Parameters->AddWithValue("@fid", facultyID);
					insertCmd->Parameters->AddWithValue("@score", newScore);
					insertCmd->Parameters->AddWithValue("@letter", letterGrade);
					insertCmd->Parameters->AddWithValue("@point", gradePoint);
					insertCmd->Parameters->AddWithValue("@sem", semester);
					insertCmd->Parameters->AddWithValue("@year", academicYear);
					insertCmd->ExecuteNonQuery();
				}
				
				savedCount++;
			}
			
			conn->Close();
			
			MessageBox::Show("Saved " + savedCount + " grades successfully!", "Success",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
			
			LoadEnrolledStudents(); // Refresh to show updated grades
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error saving grades: " + ex->Message, "Error",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnRefresh_Click(System::Object^ sender, System::EventArgs^ e) {
		if (selectedCourseID > 0) {
			LoadEnrolledStudents();
		}
	}
	};
}
