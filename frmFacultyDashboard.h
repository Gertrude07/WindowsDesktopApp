#pragma once
#include "Faculty.h"
#include "DatabaseConfig.h"
#include "frmGradeEntry.h"
#include "frmClassList.h"

namespace AshesiMIS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;

	public ref class frmFacultyDashboard : public System::Windows::Forms::Form
	{
	public:
		frmFacultyDashboard(Faculty^ faculty)
		{
			InitializeComponent();
			this->currentFaculty = faculty;
			LoadFacultyData();
		}

	protected:
		~frmFacultyDashboard()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblWelcome;
	private: System::Windows::Forms::Label^ lblStaffNumber;
	private: System::Windows::Forms::Label^ lblDepartment;
	private: System::Windows::Forms::Label^ lblOffice;
	private: System::Windows::Forms::GroupBox^ groupBoxInfo;
	private: System::Windows::Forms::GroupBox^ groupBoxCourses;
	private: System::Windows::Forms::DataGridView^ dgvAssignedCourses;
	private: System::Windows::Forms::Button^ btnEnterGrades;
	private: System::Windows::Forms::Button^ btnViewClassList;
	private: System::Windows::Forms::Button^ btnCourseReports;
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ facultyToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ enterGradesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewClassListToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ courseReportsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ logoutToolStripMenuItem;

	private:
		System::ComponentModel::Container^ components;
		Faculty^ currentFaculty;
		bool isLoggingOut = false;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblWelcome = (gcnew System::Windows::Forms::Label());
			this->lblStaffNumber = (gcnew System::Windows::Forms::Label());
			this->lblDepartment = (gcnew System::Windows::Forms::Label());
			this->lblOffice = (gcnew System::Windows::Forms::Label());
			this->groupBoxInfo = (gcnew System::Windows::Forms::GroupBox());
			this->groupBoxCourses = (gcnew System::Windows::Forms::GroupBox());
			this->dgvAssignedCourses = (gcnew System::Windows::Forms::DataGridView());
			this->btnEnterGrades = (gcnew System::Windows::Forms::Button());
			this->btnViewClassList = (gcnew System::Windows::Forms::Button());
			this->btnCourseReports = (gcnew System::Windows::Forms::Button());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->facultyToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->enterGradesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewClassListToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->courseReportsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->logoutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->groupBoxInfo->SuspendLayout();
			this->groupBoxCourses->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvAssignedCourses))->BeginInit();
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->facultyToolStripMenuItem,
					this->logoutToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(1200, 24);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// facultyToolStripMenuItem
			// 
			this->facultyToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->enterGradesToolStripMenuItem,
					this->viewClassListToolStripMenuItem, this->courseReportsToolStripMenuItem
			});
			this->facultyToolStripMenuItem->Name = L"facultyToolStripMenuItem";
			this->facultyToolStripMenuItem->Size = System::Drawing::Size(56, 20);
			this->facultyToolStripMenuItem->Text = L"Faculty";
			// 
			// enterGradesToolStripMenuItem
			// 
			this->enterGradesToolStripMenuItem->Name = L"enterGradesToolStripMenuItem";
			this->enterGradesToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->enterGradesToolStripMenuItem->Text = L"Enter Grades";
			this->enterGradesToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::enterGradesToolStripMenuItem_Click);
			// 
			// viewClassListToolStripMenuItem
			// 
			this->viewClassListToolStripMenuItem->Name = L"viewClassListToolStripMenuItem";
			this->viewClassListToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->viewClassListToolStripMenuItem->Text = L"View Class List";
			this->viewClassListToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::viewClassListToolStripMenuItem_Click);
			// 
			// courseReportsToolStripMenuItem
			// 
			this->courseReportsToolStripMenuItem->Name = L"courseReportsToolStripMenuItem";
			this->courseReportsToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->courseReportsToolStripMenuItem->Text = L"Course Reports";
			// 
			// logoutToolStripMenuItem
			// 
			this->logoutToolStripMenuItem->Name = L"logoutToolStripMenuItem";
			this->logoutToolStripMenuItem->Size = System::Drawing::Size(57, 20);
			this->logoutToolStripMenuItem->Text = L"Logout";
			this->logoutToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::logoutToolStripMenuItem_Click);
			// 
			// lblWelcome
			// 
			this->lblWelcome->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 20, System::Drawing::FontStyle::Bold));
			this->lblWelcome->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(44)),
				static_cast<System::Int32>(static_cast<System::Byte>(62)), static_cast<System::Int32>(static_cast<System::Byte>(80)));
			this->lblWelcome->Location = System::Drawing::Point(12, 40);
			this->lblWelcome->Name = L"lblWelcome";
			this->lblWelcome->Size = System::Drawing::Size(1176, 40);
			this->lblWelcome->TabIndex = 1;
			this->lblWelcome->Text = L"Welcome, Faculty!";
			this->lblWelcome->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// groupBoxInfo
			// 
			this->groupBoxInfo->Controls->Add(this->lblStaffNumber);
			this->groupBoxInfo->Controls->Add(this->lblDepartment);
			this->groupBoxInfo->Controls->Add(this->lblOffice);
			this->groupBoxInfo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->groupBoxInfo->Location = System::Drawing::Point(12, 100);
			this->groupBoxInfo->Name = L"groupBoxInfo";
			this->groupBoxInfo->Size = System::Drawing::Size(1176, 150);
			this->groupBoxInfo->TabIndex = 2;
			this->groupBoxInfo->TabStop = false;
			this->groupBoxInfo->Text = L"Faculty Information";
			// 
			// lblStaffNumber
			// 
			this->lblStaffNumber->AutoSize = true;
			this->lblStaffNumber->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->lblStaffNumber->Location = System::Drawing::Point(20, 35);
			this->lblStaffNumber->Name = L"lblStaffNumber";
			this->lblStaffNumber->Size = System::Drawing::Size(130, 18);
			this->lblStaffNumber->TabIndex = 0;
			this->lblStaffNumber->Text = L"Staff Number: N/A";
			// 
			// lblDepartment
			// 
			this->lblDepartment->AutoSize = true;
			this->lblDepartment->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->lblDepartment->Location = System::Drawing::Point(20, 70);
			this->lblDepartment->Name = L"lblDepartment";
			this->lblDepartment->Size = System::Drawing::Size(115, 18);
			this->lblDepartment->TabIndex = 1;
			this->lblDepartment->Text = L"Department: N/A";
			// 
			// lblOffice
			// 
			this->lblOffice->AutoSize = true;
			this->lblOffice->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->lblOffice->Location = System::Drawing::Point(20, 105);
			this->lblOffice->Name = L"lblOffice";
			this->lblOffice->Size = System::Drawing::Size(134, 18);
			this->lblOffice->TabIndex = 2;
			this->lblOffice->Text = L"Office Location: N/A";
			// 
			// btnEnterGrades
			// 
			this->btnEnterGrades->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(41)),
				static_cast<System::Int32>(static_cast<System::Byte>(128)), static_cast<System::Int32>(static_cast<System::Byte>(185)));
			this->btnEnterGrades->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnEnterGrades->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnEnterGrades->ForeColor = System::Drawing::Color::White;
			this->btnEnterGrades->Location = System::Drawing::Point(12, 270);
			this->btnEnterGrades->Name = L"btnEnterGrades";
			this->btnEnterGrades->Size = System::Drawing::Size(380, 50);
			this->btnEnterGrades->TabIndex = 3;
			this->btnEnterGrades->Text = L"Enter/Update Grades";
			this->btnEnterGrades->UseVisualStyleBackColor = false;
			this->btnEnterGrades->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::btnEnterGrades_Click);
			// 
			// btnViewClassList
			// 
			this->btnViewClassList->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(52)),
				static_cast<System::Int32>(static_cast<System::Byte>(73)), static_cast<System::Int32>(static_cast<System::Byte>(94)));
			this->btnViewClassList->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnViewClassList->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnViewClassList->ForeColor = System::Drawing::Color::White;
			this->btnViewClassList->Location = System::Drawing::Point(410, 270);
			this->btnViewClassList->Name = L"btnViewClassList";
			this->btnViewClassList->Size = System::Drawing::Size(380, 50);
			this->btnViewClassList->TabIndex = 4;
			this->btnViewClassList->Text = L"View Class Lists";
			this->btnViewClassList->UseVisualStyleBackColor = false;
			this->btnViewClassList->Click += gcnew System::EventHandler(this, &frmFacultyDashboard::btnViewClassList_Click);
			// 
			// btnCourseReports
			// 
			this->btnCourseReports->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)),
				static_cast<System::Int32>(static_cast<System::Byte>(117)), static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->btnCourseReports->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCourseReports->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnCourseReports->ForeColor = System::Drawing::Color::White;
			this->btnCourseReports->Location = System::Drawing::Point(808, 270);
			this->btnCourseReports->Name = L"btnCourseReports";
			this->btnCourseReports->Size = System::Drawing::Size(380, 50);
			this->btnCourseReports->TabIndex = 5;
			this->btnCourseReports->Text = L"Course Reports";
			this->btnCourseReports->UseVisualStyleBackColor = false;
			// 
			// groupBoxCourses
			// 
			this->groupBoxCourses->Controls->Add(this->dgvAssignedCourses);
			this->groupBoxCourses->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->groupBoxCourses->Location = System::Drawing::Point(12, 340);
			this->groupBoxCourses->Name = L"groupBoxCourses";
			this->groupBoxCourses->Size = System::Drawing::Size(1176, 350);
			this->groupBoxCourses->TabIndex = 6;
			this->groupBoxCourses->TabStop = false;
			this->groupBoxCourses->Text = L"Assigned Courses - Current Semester";
			// 
			// dgvAssignedCourses
			// 
			this->dgvAssignedCourses->AllowUserToAddRows = false;
			this->dgvAssignedCourses->AllowUserToDeleteRows = false;
			this->dgvAssignedCourses->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvAssignedCourses->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dgvAssignedCourses->Location = System::Drawing::Point(3, 22);
			this->dgvAssignedCourses->Name = L"dgvAssignedCourses";
			this->dgvAssignedCourses->ReadOnly = true;
			this->dgvAssignedCourses->Size = System::Drawing::Size(1170, 325);
			this->dgvAssignedCourses->TabIndex = 0;
			// 
			// frmFacultyDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(236)), static_cast<System::Int32>(static_cast<System::Byte>(240)),
				static_cast<System::Int32>(static_cast<System::Byte>(241)));
			this->ClientSize = System::Drawing::Size(1200, 700);
			this->Controls->Add(this->groupBoxCourses);
			this->Controls->Add(this->btnCourseReports);
			this->Controls->Add(this->btnViewClassList);
			this->Controls->Add(this->btnEnterGrades);
			this->Controls->Add(this->groupBoxInfo);
			this->Controls->Add(this->lblWelcome);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"frmFacultyDashboard";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Faculty Dashboard - Ashesi MIS";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			// Add Ashesi University icon
			try {
				this->Icon = gcnew System::Drawing::Icon("ashesi-university-logo (2).ico");
			}
			catch (Exception^) {
				// Icon file not found, use default
			}
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &frmFacultyDashboard::frmFacultyDashboard_FormClosing);
			this->groupBoxInfo->ResumeLayout(false);
			this->groupBoxInfo->PerformLayout();
			this->groupBoxCourses->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvAssignedCourses))->EndInit();
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void LoadFacultyData() {
		// Update welcome message
		lblWelcome->Text = "Welcome, " + currentFaculty->GetFullTitle() + "!";
		
		// Update faculty information
		lblStaffNumber->Text = "Staff Number: " + currentFaculty->staffNumber;
		lblOffice->Text = "Office Location: " + currentFaculty->officeLocation;
		
		// Load department name
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			MySqlCommand^ cmd = gcnew MySqlCommand("SELECT Department FROM department WHERE ID=@id", conn);
			cmd->Parameters->AddWithValue("@id", currentFaculty->departmentID);
			Object^ result = cmd->ExecuteScalar();
			
			if (result != nullptr) {
				lblDepartment->Text = "Department: " + result->ToString();
			}
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading department: " + ex->Message);
		}
		
		// Load assigned courses
		LoadAssignedCourses();
	}

	private: System::Void LoadAssignedCourses() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			// Use 2025 as current academic year (matches test data)
			int currentYear = 2025;
			
			String^ query = "SELECT ca.AssignmentID, c.CourseCode, c.CourseTitle, c.CourseCredit, " +
				"ca.Semester, ca.AcademicYear, c.CurrentEnrollment, c.MaxEnrollment " +
				"FROM course_assignments ca " +
				"INNER JOIN courses c ON ca.CourseID = c.ID " +
				"WHERE ca.FacultyID = @fid AND ca.AcademicYear = @year " +
				"ORDER BY ca.Semester, c.CourseCode";
			
			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			adapter->SelectCommand->Parameters->AddWithValue("@fid", currentFaculty->id);
			adapter->SelectCommand->Parameters->AddWithValue("@year", currentYear);
			
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			
			dgvAssignedCourses->DataSource = dt;
			
			if (dgvAssignedCourses->Columns->Count > 0) {
				dgvAssignedCourses->Columns["AssignmentID"]->Visible = false;
				dgvAssignedCourses->Columns["CourseCode"]->HeaderText = "Course Code";
				dgvAssignedCourses->Columns["CourseTitle"]->HeaderText = "Course Title";
				dgvAssignedCourses->Columns["CourseCredit"]->HeaderText = "Credits";
				dgvAssignedCourses->Columns["Semester"]->HeaderText = "Semester";
				dgvAssignedCourses->Columns["AcademicYear"]->HeaderText = "Year";
				dgvAssignedCourses->Columns["CurrentEnrollment"]->HeaderText = "Enrolled";
				dgvAssignedCourses->Columns["MaxEnrollment"]->HeaderText = "Capacity";
			}
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading assigned courses: " + ex->Message);
		}
	}

	// When user clicks logout - ask for confirmation then close form
	private: System::Void logoutToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		if (MessageBox::Show("Are you sure you want to logout?", "Confirm Logout",
			MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {
			// Set flag so FormClosing doesn't show exit dialog again
			isLoggingOut = true;
			this->Close();
		}
	}

	// When form is closing - confirm exit unless user already clicked logout
	private: System::Void frmFacultyDashboard_FormClosing(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
		// If user clicked logout, skip confirmation (already confirmed)
		if (isLoggingOut) {
			Application::Exit();
			return;
		}
		
		// If user clicked X button, ask for confirmation
		if (MessageBox::Show("Do you want to exit?", "Confirm Exit", MessageBoxButtons::YesNo,
			MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::No) {
			e->Cancel = true;
		}
		else {
			Application::Exit();
		}
	}

	private: System::Void btnEnterGrades_Click(System::Object^ sender, System::EventArgs^ e) {
		AshesiMIS::frmGradeEntry^ frmGrades = gcnew AshesiMIS::frmGradeEntry(currentFaculty->id);
		frmGrades->ShowDialog();
	}

	private: System::Void enterGradesToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		btnEnterGrades_Click(sender, e);
	}

	private: System::Void btnViewClassList_Click(System::Object^ sender, System::EventArgs^ e) {
		AshesiMIS::frmClassList^ frmClass = gcnew AshesiMIS::frmClassList(currentFaculty->id);
		frmClass->ShowDialog();
	}

	private: System::Void viewClassListToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		btnViewClassList_Click(sender, e);
	}
	};
}
