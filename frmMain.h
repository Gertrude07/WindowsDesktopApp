#pragma once
#include "user.h"
#include "frmDepartment.h"
#include "frmProgrammes.h"
#include "frmCourses.h"
#include "frmStudentManagement.h"
#include "frmFacultyManagement.h"
#include "frmAddUser.h"

namespace AshesiMIS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class frmMain : public System::Windows::Forms::Form
	{
	public:
		frmMain(User^ user)
		{
			InitializeComponent();
			//this->user = user;
		}
	private: System::Windows::Forms::ToolStripMenuItem^ registerCourseToolStripMenuItem;
	public:
	private: System::Windows::Forms::ToolStripMenuItem^ viewGradesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ registerFacultyToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ registerStudentToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ enterGradesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ generateReportToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ addUsersToolStripMenuItem;

	private:
		User^ user;

	protected:
		~frmMain()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ studentToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ facultyToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ administrationToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ addDepartmentToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ addProgrammeToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ addCourseToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ systemSetupToolStripMenuItem;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(frmMain::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->studentToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->facultyToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->administrationToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->systemSetupToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addDepartmentToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addProgrammeToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addCourseToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->registerCourseToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->viewGradesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->registerFacultyToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->registerStudentToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->enterGradesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->generateReportToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->addUsersToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->GripMargin = System::Windows::Forms::Padding(2, 2, 0, 2);
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(24, 24);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->studentToolStripMenuItem,
					this->administrationToolStripMenuItem, this->facultyToolStripMenuItem, this->systemSetupToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(1078, 33);
			this->menuStrip1->TabIndex = 1;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// studentToolStripMenuItem
			// 
			this->studentToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->registerCourseToolStripMenuItem,
					this->viewGradesToolStripMenuItem
			});
			this->studentToolStripMenuItem->Name = L"studentToolStripMenuItem";
			this->studentToolStripMenuItem->Size = System::Drawing::Size(89, 29);
			this->studentToolStripMenuItem->Text = L"Student";
			// 
			// facultyToolStripMenuItem
			// 
			this->facultyToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->enterGradesToolStripMenuItem,
					this->generateReportToolStripMenuItem
			});
			this->facultyToolStripMenuItem->Name = L"facultyToolStripMenuItem";
			this->facultyToolStripMenuItem->Size = System::Drawing::Size(82, 29);
			this->facultyToolStripMenuItem->Text = L"Faculty";
			// 
			// administrationToolStripMenuItem
			// 
			this->administrationToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->registerFacultyToolStripMenuItem,
					this->registerStudentToolStripMenuItem
			});
			this->administrationToolStripMenuItem->Name = L"administrationToolStripMenuItem";
			this->administrationToolStripMenuItem->Size = System::Drawing::Size(145, 29);
			this->administrationToolStripMenuItem->Text = L"Administration";
			// 
			// systemSetupToolStripMenuItem
			// 
			this->systemSetupToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->addDepartmentToolStripMenuItem,
					this->addProgrammeToolStripMenuItem, this->addCourseToolStripMenuItem, this->addUsersToolStripMenuItem
			});
			this->systemSetupToolStripMenuItem->Name = L"systemSetupToolStripMenuItem";
			this->systemSetupToolStripMenuItem->Size = System::Drawing::Size(136, 29);
			this->systemSetupToolStripMenuItem->Text = L"System Setup";
			// 
			// addUsersToolStripMenuItem
			// 
			this->addUsersToolStripMenuItem->Name = L"addUsersToolStripMenuItem";
			this->addUsersToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addUsersToolStripMenuItem->Text = L"Add Users";
			this->addUsersToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::addUsersToolStripMenuItem_Click);
			// 
			// addDepartmentToolStripMenuItem
			// 
			this->addDepartmentToolStripMenuItem->Name = L"addDepartmentToolStripMenuItem";
			this->addDepartmentToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addDepartmentToolStripMenuItem->Text = L"Add Department";
			this->addDepartmentToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::addDepartmentToolStripMenuItem_Click);
			// 
			// addProgrammeToolStripMenuItem
			// 
			this->addProgrammeToolStripMenuItem->Name = L"addProgrammeToolStripMenuItem";
			this->addProgrammeToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addProgrammeToolStripMenuItem->Text = L"Add Programme";
			this->addProgrammeToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::addProgrammeToolStripMenuItem_Click);
			// 
			// addCourseToolStripMenuItem
			// 
			this->addCourseToolStripMenuItem->Name = L"addCourseToolStripMenuItem";
			this->addCourseToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addCourseToolStripMenuItem->Text = L"Add Course";
			this->addCourseToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::addCourseToolStripMenuItem_Click);
			// 
			// registerCourseToolStripMenuItem
			// 
			this->registerCourseToolStripMenuItem->Name = L"registerCourseToolStripMenuItem";
			this->registerCourseToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->registerCourseToolStripMenuItem->Text = L"Register Course";
			// 
			// viewGradesToolStripMenuItem
			// 
			this->viewGradesToolStripMenuItem->Name = L"viewGradesToolStripMenuItem";
			this->viewGradesToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->viewGradesToolStripMenuItem->Text = L"View Grades";
			// 
			// registerFacultyToolStripMenuItem
			// 
			this->registerFacultyToolStripMenuItem->Name = L"registerFacultyToolStripMenuItem";
			this->registerFacultyToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->registerFacultyToolStripMenuItem->Text = L"Register Faculty";
			this->registerFacultyToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::registerFacultyToolStripMenuItem_Click);
			// 
			// registerStudentToolStripMenuItem
			// 
			this->registerStudentToolStripMenuItem->Name = L"registerStudentToolStripMenuItem";
			this->registerStudentToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->registerStudentToolStripMenuItem->Text = L"Register Student";
			this->registerStudentToolStripMenuItem->Click += gcnew System::EventHandler(this, &frmMain::registerStudentToolStripMenuItem_Click);
			// 
			// enterGradesToolStripMenuItem
			// 
			this->enterGradesToolStripMenuItem->Name = L"enterGradesToolStripMenuItem";
			this->enterGradesToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->enterGradesToolStripMenuItem->Text = L"Enter Grades";
			// 
			// generateReportToolStripMenuItem
			// 
			this->generateReportToolStripMenuItem->Name = L"generateReportToolStripMenuItem";
			this->generateReportToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->generateReportToolStripMenuItem->Text = L"Generate Report";
			// 
			// addUsersToolStripMenuItem
			// 
			this->addUsersToolStripMenuItem->Name = L"addUsersToolStripMenuItem";
			this->addUsersToolStripMenuItem->Size = System::Drawing::Size(270, 34);
			this->addUsersToolStripMenuItem->Text = L"Add Users";
			// 
			// frmMain
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1078, 644);
			this->Controls->Add(this->menuStrip1);
			// Add Ashesi University icon
			try {
				this->Icon = gcnew System::Drawing::Icon("ashesi-university-logo (2).ico");
			}
			catch (Exception^) {
				// Icon file not found, use default
			}
			this->IsMdiContainer = true;
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"frmMain";
			this->Text = L"Ashesi MIS";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &frmMain::frmMain_FormClosing);
			this->Load += gcnew System::EventHandler(this, &frmMain::frmMain_Load);
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void frmMain_FormClosing(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
		if (MessageBox::Show("Do you want to exit?", "Confirm Exit", MessageBoxButtons::YesNo,
			MessageBoxIcon::Question) == System::Windows::Forms::DialogResult::Yes) {
			Application::Exit();
		}
		else {
			e->Cancel = true;
			return;
		}
	}

	private: System::Void addDepartmentToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		AshesiMIS::frmDepartment frmDept;// = gcnew AshesiMIS::frmDepartment();
		frmDept.ShowDialog();
	}

	private: System::Void addProgrammeToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		AshesiMIS::frmProgrammes^ frmProg = gcnew AshesiMIS::frmProgrammes();
		frmProg->ShowDialog();
	}

	private: System::Void addCourseToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		AshesiMIS::frmCourses^ frmCrs = gcnew AshesiMIS::frmCourses();
		frmCrs->ShowDialog();
	}
	
	private: System::Void registerStudentToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		AshesiMIS::frmStudentManagement^ frmStudent = gcnew AshesiMIS::frmStudentManagement();
		frmStudent->ShowDialog();
	}
	
	private: System::Void registerFacultyToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		AshesiMIS::frmFacultyManagement^ frmFaculty = gcnew AshesiMIS::frmFacultyManagement();
		frmFaculty->ShowDialog();
	}
	
	private: System::Void addUsersToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		AshesiMIS::frmAddUser^ frmAdd = gcnew AshesiMIS::frmAddUser();
		frmAdd->ShowDialog();
	}
	
	private: System::Void frmMain_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}