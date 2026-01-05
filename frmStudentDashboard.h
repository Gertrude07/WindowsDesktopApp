#pragma once
#include "Student.h"
#include "DatabaseConfig.h"
#include "frmViewGrades.h"
#include "frmTranscript.h"
#include "frmCourseRegistration.h"
#include "frmViewFees.h"

namespace AshesiMIS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;

	public ref class frmStudentDashboard : public System::Windows::Forms::Form
	{
	public:
		frmStudentDashboard(Student^ student)
		{
			InitializeComponent();
			this->currentStudent = student;
			LoadStudentData();
		}

	protected:
		~frmStudentDashboard()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblWelcome;
	private: System::Windows::Forms::Label^ lblMatricNumber;
	private: System::Windows::Forms::Label^ lblProgramme;
	private: System::Windows::Forms::Label^ lblLevel;
	private: System::Windows::Forms::Label^ lblGPA;
	private: System::Windows::Forms::Label^ lblCredits;
	private: System::Windows::Forms::Label^ lblStatus;
	private: System::Windows::Forms::GroupBox^ groupBoxInfo;
	private: System::Windows::Forms::GroupBox^ groupBoxCourses;
	private: System::Windows::Forms::DataGridView^ dgvCurrentCourses;
	private: System::Windows::Forms::Button^ btnViewGrades;
	private: System::Windows::Forms::Button^ btnRegisterCourses;
	private: System::Windows::Forms::Button^ btnViewTranscript;
	private: System::Windows::Forms::Button^ btnViewFees;
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ studentToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewGradesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ registerCoursesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewTranscriptToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ viewFeesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ logoutToolStripMenuItem;

	private:
		System::ComponentModel::Container^ components;
		Student^ currentStudent;
		bool isLoggingOut = false;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblWelcome = (gcnew System::Windows::Forms::Label());
			this->lblMatricNumber = (gcnew System::Windows::Forms::Label());
			this->lblProgramme = (gcnew System::Windows::Forms::Label());
			this->lblLevel = (gcnew System::Windows::Forms::Label());
			this->lblGPA = (gcnew System::Windows::Forms::Label());
			this->lblCredits = (gcnew System::Windows::Forms::Label());
			this->lblStatus = (gcnew System::Windows::Forms::Label());
			this->groupBoxInfo = (gcnew System::Windows::Forms::GroupBox());
			this->groupBoxCourses = (gcnew System::Windows::Forms::GroupBox());
			this->dgvCurrentCourses = (gcnew System::Windows::Forms::DataGridView());
			this->btnViewGrades = (gcnew System::Windows::Forms::Button());
			this->btnRegisterCourses = (gcnew System::Windows::Forms::Button());
			this->btnViewTranscript = (gcnew System::Windows::Forms::Button());
			this->btnViewFees = (gcnew System::Windows::Forms::Button());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->studentToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewGradesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->registerCoursesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewTranscriptToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewFeesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->logoutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->groupBoxInfo->SuspendLayout();
			this->groupBoxCourses->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvCurrentCourses))->BeginInit();
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->studentToolStripMenuItem,
					this->logoutToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(1200, 24);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// studentToolStripMenuItem
			// 
			this->studentToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->viewGradesToolStripMenuItem,
					this->registerCoursesToolStripMenuItem, this->viewTranscriptToolStripMenuItem, this->viewFeesToolStripMenuItem
			});
			this->studentToolStripMenuItem->Name = L"studentToolStripMenuItem";
			this->studentToolStripMenuItem->Size = System::Drawing::Size(60, 20);
			this->studentToolStripMenuItem->Text = L"Student";
			// 
			// viewGradesToolStripMenuItem
			// 
			this->viewGradesToolStripMenuItem->Name = L"viewGradesToolStripMenuItem";
			this->viewGradesToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->viewGradesToolStripMenuItem->Text = L"View Grades";
			this->viewGradesToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmStudentDashboard::viewGradesToolStripMenuItem_Click);
			// 
			// registerCoursesToolStripMenuItem
			// 
			this->registerCoursesToolStripMenuItem->Name = L"registerCoursesToolStripMenuItem";
			this->registerCoursesToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->registerCoursesToolStripMenuItem->Text = L"Register Courses";
			this->registerCoursesToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmStudentDashboard::registerCoursesToolStripMenuItem_Click);
			// 
			// viewTranscriptToolStripMenuItem
			// 
			this->viewTranscriptToolStripMenuItem->Name = L"viewTranscriptToolStripMenuItem";
			this->viewTranscriptToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->viewTranscriptToolStripMenuItem->Text = L"View Transcript";
			this->viewTranscriptToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmStudentDashboard::viewTranscriptToolStripMenuItem_Click);
			// 
			// viewFeesToolStripMenuItem
			// 
			this->viewFeesToolStripMenuItem->Name = L"viewFeesToolStripMenuItem";
			this->viewFeesToolStripMenuItem->Size = System::Drawing::Size(180, 22);
			this->viewFeesToolStripMenuItem->Text = L"View Fees";
			this->viewFeesToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmStudentDashboard::viewFeesToolStripMenuItem_Click);
			// 
			// logoutToolStripMenuItem
			// 
			this->logoutToolStripMenuItem->Name = L"logoutToolStripMenuItem";
			this->logoutToolStripMenuItem->Size = System::Drawing::Size(57, 20);
			this->logoutToolStripMenuItem->Text = L"Logout";
			this->logoutToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmStudentDashboard::logoutToolStripMenuItem_Click);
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
			this->lblWelcome->Text = L"Welcome, Student!";
			this->lblWelcome->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// groupBoxInfo
			// 
			this->groupBoxInfo->Controls->Add(this->lblMatricNumber);
			this->groupBoxInfo->Controls->Add(this->lblProgramme);
			this->groupBoxInfo->Controls->Add(this->lblLevel);
			this->groupBoxInfo->Controls->Add(this->lblGPA);
			this->groupBoxInfo->Controls->Add(this->lblCredits);
			this->groupBoxInfo->Controls->Add(this->lblStatus);
			this->groupBoxInfo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->groupBoxInfo->Location = System::Drawing::Point(12, 100);
			this->groupBoxInfo->Name = L"groupBoxInfo";
			this->groupBoxInfo->Size = System::Drawing::Size(1176, 200);
			this->groupBoxInfo->TabIndex = 2;
			this->groupBoxInfo->TabStop = false;
			this->groupBoxInfo->Text = L"Academic Information";
			// 
			// lblMatricNumber
			// 
			this->lblMatricNumber->AutoSize = true;
			this->lblMatricNumber->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->lblMatricNumber->Location = System::Drawing::Point(20, 35);
			this->lblMatricNumber->Name = L"lblMatricNumber";
			this->lblMatricNumber->Size = System::Drawing::Size(150, 18);
			this->lblMatricNumber->TabIndex = 0;
			this->lblMatricNumber->Text = L"Matric Number: N/A";
			// 
			// lblProgramme
			// 
			this->lblProgramme->AutoSize = true;
			this->lblProgramme->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->lblProgramme->Location = System::Drawing::Point(20, 65);
			this->lblProgramme->Name = L"lblProgramme";
			this->lblProgramme->Size = System::Drawing::Size(115, 18);
			this->lblProgramme->TabIndex = 1;
			this->lblProgramme->Text = L"Programme: N/A";
			// 
			// lblLevel
			// 
			this->lblLevel->AutoSize = true;
			this->lblLevel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->lblLevel->Location = System::Drawing::Point(20, 95);
			this->lblLevel->Name = L"lblLevel";
			this->lblLevel->Size = System::Drawing::Size(76, 18);
			this->lblLevel->TabIndex = 2;
			this->lblLevel->Text = L"Level: N/A";
			// 
			// lblGPA
			// 
			this->lblGPA->AutoSize = true;
			this->lblGPA->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->lblGPA->Location = System::Drawing::Point(20, 125);
			this->lblGPA->Name = L"lblGPA";
			this->lblGPA->Size = System::Drawing::Size(71, 18);
			this->lblGPA->TabIndex = 3;
			this->lblGPA->Text = L"GPA: 0.00";
			// 
			// lblCredits
			// 
			this->lblCredits->AutoSize = true;
			this->lblCredits->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->lblCredits->Location = System::Drawing::Point(20, 155);
			this->lblCredits->Name = L"lblCredits";
			this->lblCredits->Size = System::Drawing::Size(157, 18);
			this->lblCredits->TabIndex = 4;
			this->lblCredits->Text = L"Credits Completed: 0";
			// 
			// lblStatus
			// 
			this->lblStatus->AutoSize = true;
			this->lblStatus->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11, System::Drawing::FontStyle::Bold));
			this->lblStatus->ForeColor = System::Drawing::Color::Green;
			this->lblStatus->Location = System::Drawing::Point(600, 35);
			this->lblStatus->Name = L"lblStatus";
			this->lblStatus->Size = System::Drawing::Size(114, 18);
			this->lblStatus->TabIndex = 5;
			this->lblStatus->Text = L"Status: Active";
			// 
			// btnViewGrades
			// 
			this->btnViewGrades->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(52)),
				static_cast<System::Int32>(static_cast<System::Byte>(152)), static_cast<System::Int32>(static_cast<System::Byte>(219)));
			this->btnViewGrades->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnViewGrades->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnViewGrades->ForeColor = System::Drawing::Color::White;
			this->btnViewGrades->Location = System::Drawing::Point(12, 320);
			this->btnViewGrades->Name = L"btnViewGrades";
			this->btnViewGrades->Size = System::Drawing::Size(280, 50);
			this->btnViewGrades->TabIndex = 3;
			this->btnViewGrades->Text = L"View My Grades";
			this->btnViewGrades->UseVisualStyleBackColor = false;
			this->btnViewGrades->Click += gcnew System::EventHandler(this, &frmStudentDashboard::btnViewGrades_Click);
			// 
			// btnRegisterCourses
			// 
			this->btnRegisterCourses->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(113)));
			this->btnRegisterCourses->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnRegisterCourses->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnRegisterCourses->ForeColor = System::Drawing::Color::White;
			this->btnRegisterCourses->Location = System::Drawing::Point(310, 320);
			this->btnRegisterCourses->Name = L"btnRegisterCourses";
			this->btnRegisterCourses->Size = System::Drawing::Size(280, 50);
			this->btnRegisterCourses->TabIndex = 4;
			this->btnRegisterCourses->Text = L"Register for Courses";
			this->btnRegisterCourses->UseVisualStyleBackColor = false;
			this->btnRegisterCourses->Click += gcnew System::EventHandler(this, &frmStudentDashboard::btnRegisterCourses_Click);
			// 
			// btnViewTranscript
			// 
			this->btnViewTranscript->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(155)),
				static_cast<System::Int32>(static_cast<System::Byte>(89)), static_cast<System::Int32>(static_cast<System::Byte>(182)));
			this->btnViewTranscript->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnViewTranscript->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnViewTranscript->ForeColor = System::Drawing::Color::White;
			this->btnViewTranscript->Location = System::Drawing::Point(608, 320);
			this->btnViewTranscript->Name = L"btnViewTranscript";
			this->btnViewTranscript->Size = System::Drawing::Size(280, 50);
			this->btnViewTranscript->TabIndex = 5;
			this->btnViewTranscript->Text = L"View Transcript";
			this->btnViewTranscript->UseVisualStyleBackColor = false;
			this->btnViewTranscript->Click += gcnew System::EventHandler(this, &frmStudentDashboard::btnViewTranscript_Click);
			// 
			// btnViewFees
			// 
			this->btnViewFees->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(230)),
				static_cast<System::Int32>(static_cast<System::Byte>(126)), static_cast<System::Int32>(static_cast<System::Byte>(34)));
			this->btnViewFees->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnViewFees->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnViewFees->ForeColor = System::Drawing::Color::White;
			this->btnViewFees->Location = System::Drawing::Point(906, 320);
			this->btnViewFees->Name = L"btnViewFees";
			this->btnViewFees->Size = System::Drawing::Size(280, 50);
			this->btnViewFees->TabIndex = 6;
			this->btnViewFees->Text = L"View Fees";
			this->btnViewFees->UseVisualStyleBackColor = false;
			this->btnViewFees->Click += gcnew System::EventHandler(this, &frmStudentDashboard::btnViewFees_Click);
			// 
			// groupBoxCourses
			// 
			this->groupBoxCourses->Controls->Add(this->dgvCurrentCourses);
			this->groupBoxCourses->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->groupBoxCourses->Location = System::Drawing::Point(12, 390);
			this->groupBoxCourses->Name = L"groupBoxCourses";
			this->groupBoxCourses->Size = System::Drawing::Size(1176, 300);
			this->groupBoxCourses->TabIndex = 7;
			this->groupBoxCourses->TabStop = false;
			this->groupBoxCourses->Text = L"Current Semester Courses";
			// 
			// dgvCurrentCourses
			// 
			this->dgvCurrentCourses->AllowUserToAddRows = false;
			this->dgvCurrentCourses->AllowUserToDeleteRows = false;
			this->dgvCurrentCourses->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvCurrentCourses->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dgvCurrentCourses->Location = System::Drawing::Point(3, 22);
			this->dgvCurrentCourses->Name = L"dgvCurrentCourses";
			this->dgvCurrentCourses->ReadOnly = true;
			this->dgvCurrentCourses->Size = System::Drawing::Size(1170, 275);
			this->dgvCurrentCourses->TabIndex = 0;
			// 
			// frmStudentDashboard
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(236)), static_cast<System::Int32>(static_cast<System::Byte>(240)),
				static_cast<System::Int32>(static_cast<System::Byte>(241)));
			this->ClientSize = System::Drawing::Size(1200, 700);
			this->Controls->Add(this->groupBoxCourses);
			this->Controls->Add(this->btnViewFees);
			this->Controls->Add(this->btnViewTranscript);
			this->Controls->Add(this->btnRegisterCourses);
			this->Controls->Add(this->btnViewGrades);
			this->Controls->Add(this->groupBoxInfo);
			this->Controls->Add(this->lblWelcome);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"frmStudentDashboard";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Student Dashboard - Ashesi MIS";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			// Add Ashesi University icon
			try {
				this->Icon = gcnew System::Drawing::Icon("ashesi-university-logo (2).ico");
			}
			catch (Exception^) {
				// Icon file not found, use default
			}
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &frmStudentDashboard::frmStudentDashboard_FormClosing);
			this->groupBoxInfo->ResumeLayout(false);
			this->groupBoxInfo->PerformLayout();
			this->groupBoxCourses->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvCurrentCourses))->EndInit();
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void LoadStudentData() {
		// Update welcome message
		lblWelcome->Text = "Welcome, " + currentStudent->GetFullName() + "!";
		
		// Update student information
		lblMatricNumber->Text = "Matric Number: " + currentStudent->matriculationNumber;
		lblLevel->Text = "Level: " + currentStudent->GetLevelString();
		lblGPA->Text = "GPA: " + currentStudent->gpa.ToString("F2");
		lblCredits->Text = "Credits Completed: " + currentStudent->totalCreditsCompleted.ToString();
		lblStatus->Text = "Status: " + currentStudent->status;
		
		// Set status color
		if (currentStudent->status == "Active") {
			lblStatus->ForeColor = Color::Green;
		}
		else {
			lblStatus->ForeColor = Color::Red;
		}
		
		// Load programme name
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			MySqlCommand^ cmd = gcnew MySqlCommand("SELECT Programme FROM programmes WHERE ID=@id", conn);
			cmd->Parameters->AddWithValue("@id", currentStudent->programmeID);
			Object^ result = cmd->ExecuteScalar();
			
			if (result != nullptr) {
				lblProgramme->Text = "Programme: " + result->ToString();
			}
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading programme: " + ex->Message);
		}
		
		// Load current semester courses
		LoadCurrentCourses();
	}

	private: System::Void LoadCurrentCourses() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			// Get current academic year
			String^ query = "SELECT e.EnrollmentID, c.CourseCode, c.CourseTitle, c.CourseCredit, " +
				"e.Status, e.CurrentGrade " +
				"FROM enrollments e " +
				"INNER JOIN courses c ON e.CourseID = c.ID " +
				"WHERE e.StudentID = @sid AND e.Status = 'Active' " +
				"ORDER BY c.CourseCode";
			
			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			adapter->SelectCommand->Parameters->AddWithValue("@sid", currentStudent->id);
			
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			
			dgvCurrentCourses->DataSource = dt;
			
			if (dgvCurrentCourses->Columns->Count > 0) {
				dgvCurrentCourses->Columns["EnrollmentID"]->Visible = false;
				dgvCurrentCourses->Columns["CourseCode"]->HeaderText = "Course Code";
				dgvCurrentCourses->Columns["CourseTitle"]->HeaderText = "Course Title";
				dgvCurrentCourses->Columns["CourseCredit"]->HeaderText = "Credits";
				dgvCurrentCourses->Columns["Status"]->HeaderText = "Status";
				dgvCurrentCourses->Columns["CurrentGrade"]->HeaderText = "Grade";
			}
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading courses: " + ex->Message);
		}
	}

	// When student clicks logout - ask for confirmation then close
	private: System::Void logoutToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		if (MessageBox::Show("Are you sure you want to logout?", "Confirm Logout",
			MessageBoxButtons::YesNo, MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {
			// Set flag to prevent double confirmation popup
			isLoggingOut = true;
			this->Close();
		}
	}

	private: System::Void frmStudentDashboard_FormClosing(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
		if (isLoggingOut) {
			Application::Exit();
			return;
		}
		
		if (MessageBox::Show("Do you want to exit?", "Confirm Exit", MessageBoxButtons::YesNo,
			MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::No) {
			e->Cancel = true;
		}
		else {
			Application::Exit();
		}
	}

	private: System::Void btnViewGrades_Click(System::Object^ sender, System::EventArgs^ e) {
		AshesiMIS::frmViewGrades^ frmGrades = gcnew AshesiMIS::frmViewGrades(currentStudent->id);
		frmGrades->ShowDialog();
	}

	private: System::Void viewGradesToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		btnViewGrades_Click(sender, e);
	}

	private: System::Void btnViewTranscript_Click(System::Object^ sender, System::EventArgs^ e) {
		AshesiMIS::frmTranscript^ frmTrans = gcnew AshesiMIS::frmTranscript(currentStudent->id);
		frmTrans->ShowDialog();
	}

	private: System::Void viewTranscriptToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		btnViewTranscript_Click(sender, e);
	}

	// When student clicks Register Courses button - open registration form
	private: System::Void btnRegisterCourses_Click(System::Object^ sender, System::EventArgs^ e) {
		// Open course registration form and pass student ID
		AshesiMIS::frmCourseRegistration^ frmReg = gcnew AshesiMIS::frmCourseRegistration(currentStudent->id);
		frmReg->ShowDialog();
		// Refresh dashboard to show newly registered courses
		LoadStudentData();
	}

	private: System::Void registerCoursesToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		btnRegisterCourses_Click(sender, e);
	}

	// When student clicks View Fees button - open fee statement form
	private: System::Void btnViewFees_Click(System::Object^ sender, System::EventArgs^ e) {
		// Open fee viewing form and pass student ID
		AshesiMIS::frmViewFees^ frmFees = gcnew AshesiMIS::frmViewFees(currentStudent->id);
		frmFees->ShowDialog();
	}

	private: System::Void viewFeesToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		btnViewFees_Click(sender, e);
	}
	};
}
