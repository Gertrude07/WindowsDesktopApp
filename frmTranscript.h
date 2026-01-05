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

	public ref class frmTranscript : public System::Windows::Forms::Form
	{
	private:
		int studentID;

	public:
		frmTranscript(int studID)
		{
			InitializeComponent();
			this->studentID = studID;
			LoadTranscript();
		}

	protected:
		~frmTranscript()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::DataGridView^ dgvTranscript;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ lblStudentInfo;
	private: System::Windows::Forms::Label^ lblGPA;
	private: System::Windows::Forms::Label^ lblCredits;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Button^ btnPrint;
	private: System::Windows::Forms::Button^ btnClose;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->dgvTranscript = (gcnew System::Windows::Forms::DataGridView());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->lblStudentInfo = (gcnew System::Windows::Forms::Label());
			this->lblGPA = (gcnew System::Windows::Forms::Label());
			this->lblCredits = (gcnew System::Windows::Forms::Label());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->btnPrint = (gcnew System::Windows::Forms::Button());
			this->btnClose = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvTranscript))->BeginInit();
			this->groupBox1->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16, System::Drawing::FontStyle::Bold));
			this->label1->Location = System::Drawing::Point(450, 20);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(300, 26);
			this->label1->TabIndex = 0;
			this->label1->Text = L"ACADEMIC TRANSCRIPT";
			// 
			// lblStudentInfo
			// 
			this->lblStudentInfo->AutoSize = true;
			this->lblStudentInfo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->lblStudentInfo->Location = System::Drawing::Point(20, 60);
			this->lblStudentInfo->Name = L"lblStudentInfo";
			this->lblStudentInfo->Size = System::Drawing::Size(150, 18);
			this->lblStudentInfo->TabIndex = 1;
			this->lblStudentInfo->Text = L"Student Information";
			// 
			// lblGPA
			// 
			this->lblGPA->AutoSize = true;
			this->lblGPA->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->lblGPA->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(204)), static_cast<System::Int32>(static_cast<System::Byte>(113)));
			this->lblGPA->Location = System::Drawing::Point(20, 90);
			this->lblGPA->Name = L"lblGPA";
			this->lblGPA->Size = System::Drawing::Size(175, 20);
			this->lblGPA->TabIndex = 2;
			this->lblGPA->Text = L"Cumulative GPA: --";
			// 
			// lblCredits
			// 
			this->lblCredits->AutoSize = true;
			this->lblCredits->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->lblCredits->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(52)),
				static_cast<System::Int32>(static_cast<System::Byte>(152)), static_cast<System::Int32>(static_cast<System::Byte>(219)));
			this->lblCredits->Location = System::Drawing::Point(400, 90);
			this->lblCredits->Name = L"lblCredits";
			this->lblCredits->Size = System::Drawing::Size(190, 20);
			this->lblCredits->TabIndex = 3;
			this->lblCredits->Text = L"Total Credits Earned: --";
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->dgvTranscript);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->groupBox1->Location = System::Drawing::Point(20, 130);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(1160, 480);
			this->groupBox1->TabIndex = 4;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Course History";
			// 
			// dgvTranscript
			// 
			this->dgvTranscript->AllowUserToAddRows = false;
			this->dgvTranscript->AllowUserToDeleteRows = false;
			this->dgvTranscript->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvTranscript->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dgvTranscript->Location = System::Drawing::Point(3, 19);
			this->dgvTranscript->Name = L"dgvTranscript";
			this->dgvTranscript->ReadOnly = true;
			this->dgvTranscript->RowHeadersWidth = 62;
			this->dgvTranscript->Size = System::Drawing::Size(1154, 458);
			this->dgvTranscript->TabIndex = 0;
			// 
			// btnPrint
			// 
			this->btnPrint->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(155)),
				static_cast<System::Int32>(static_cast<System::Byte>(89)), static_cast<System::Int32>(static_cast<System::Byte>(182)));
			this->btnPrint->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnPrint->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnPrint->ForeColor = System::Drawing::Color::White;
			this->btnPrint->Location = System::Drawing::Point(900, 630);
			this->btnPrint->Name = L"btnPrint";
			this->btnPrint->Size = System::Drawing::Size(140, 45);
			this->btnPrint->TabIndex = 5;
			this->btnPrint->Text = L"Print";
			this->btnPrint->UseVisualStyleBackColor = false;
			this->btnPrint->Click += gcnew System::EventHandler(this, &frmTranscript::btnPrint_Click);
			// 
			// btnClose
			// 
			this->btnClose->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(149)),
				static_cast<System::Int32>(static_cast<System::Byte>(165)), static_cast<System::Int32>(static_cast<System::Byte>(166)));
			this->btnClose->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClose->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnClose->ForeColor = System::Drawing::Color::White;
			this->btnClose->Location = System::Drawing::Point(1050, 630);
			this->btnClose->Name = L"btnClose";
			this->btnClose->Size = System::Drawing::Size(130, 45);
			this->btnClose->TabIndex = 6;
			this->btnClose->Text = L"Close";
			this->btnClose->UseVisualStyleBackColor = false;
			this->btnClose->Click += gcnew System::EventHandler(this, &frmTranscript::btnClose_Click);
			// 
			// frmTranscript
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(240)),
				static_cast<System::Int32>(static_cast<System::Byte>(240)), static_cast<System::Int32>(static_cast<System::Byte>(240)));
			this->ClientSize = System::Drawing::Size(1200, 690);
			this->Controls->Add(this->btnClose);
			this->Controls->Add(this->btnPrint);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->lblCredits);
			this->Controls->Add(this->lblGPA);
			this->Controls->Add(this->lblStudentInfo);
			this->Controls->Add(this->label1);	
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->MaximizeBox = false;
			this->Name = L"frmTranscript";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Academic Transcript";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvTranscript))->EndInit();
			this->groupBox1->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void LoadTranscript() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();
			
			// Load student info
			MySqlCommand^ studentCmd = gcnew MySqlCommand(
				"SELECT u.FirstName, u.LastName, s.MatriculationNumber, s.GPA, s.TotalCreditsCompleted, " +
				"p.Programme FROM students s " +
				"INNER JOIN users u ON s.student_id = u.ID " +
				"LEFT JOIN programmes p ON s.programmeofstudy = p.ID " +
				"WHERE s.student_id = @sid", conn);
			studentCmd->Parameters->AddWithValue("@sid", studentID);
			MySqlDataReader^ studentReader = studentCmd->ExecuteReader();
			
			if (studentReader->Read()) {
				lblStudentInfo->Text = studentReader["FirstName"]->ToString() + " " +
					studentReader["LastName"]->ToString() + " - " +
					studentReader["MatriculationNumber"]->ToString() + " - " +
					studentReader["Programme"]->ToString();
				lblGPA->Text = "Cumulative GPA: " + Convert::ToDouble(studentReader["GPA"]).ToString("F2");
				lblCredits->Text = "Total Credits Earned: " + studentReader["TotalCreditsCompleted"]->ToString();
			}
			studentReader->Close();
			
			// Load transcript
			String^ query = "SELECT g.AcademicYear, g.Semester, c.CourseCode, c.CourseTitle, " +
				"c.CourseCredit, g.RawScore, g.LetterGrade, g.GradePoint " +
				"FROM grades g " +
				"INNER JOIN courses c ON g.CourseID = c.ID " +
				"WHERE g.StudentID = @sid " +
				"ORDER BY g.AcademicYear DESC, g.Semester DESC, c.CourseCode";
			
			MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
			adapter->SelectCommand->Parameters->AddWithValue("@sid", studentID);
			
			DataTable^ dt = gcnew DataTable();
			adapter->Fill(dt);
			
			dgvTranscript->DataSource = dt;
			
			// Configure columns
			dgvTranscript->Columns["AcademicYear"]->HeaderText = "Year";
			dgvTranscript->Columns["Semester"]->HeaderText = "Sem";
			dgvTranscript->Columns["CourseCode"]->HeaderText = "Course Code";
			dgvTranscript->Columns["CourseTitle"]->HeaderText = "Course Title";
			dgvTranscript->Columns["CourseCredit"]->HeaderText = "Credits";
			dgvTranscript->Columns["RawScore"]->HeaderText = "Score";
			dgvTranscript->Columns["LetterGrade"]->HeaderText = "Grade";
			dgvTranscript->Columns["GradePoint"]->HeaderText = "Grade Point";
			
			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading transcript: " + ex->Message, "Error",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnPrint_Click(System::Object^ sender, System::EventArgs^ e) {
		try {
			// Create print document
			System::Drawing::Printing::PrintDocument^ printDoc = gcnew System::Drawing::Printing::PrintDocument();
			printDoc->PrintPage += gcnew System::Drawing::Printing::PrintPageEventHandler(this, &frmTranscript::PrintDocument_PrintPage);
			
			// Show print preview
			System::Windows::Forms::PrintPreviewDialog^ previewDialog = gcnew System::Windows::Forms::PrintPreviewDialog();
			previewDialog->Document = printDoc;
			previewDialog->Width = 800;
			previewDialog->Height = 600;
			
			if (previewDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
				printDoc->Print();
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error printing transcript: " + ex->Message, "Print Error",
				MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void PrintDocument_PrintPage(System::Object^ sender, System::Drawing::Printing::PrintPageEventArgs^ e) {
		try {
			// Fonts
			System::Drawing::Font^ titleFont = gcnew System::Drawing::Font("Arial", 16, System::Drawing::FontStyle::Bold);
			System::Drawing::Font^ headerFont = gcnew System::Drawing::Font("Arial", 12, System::Drawing::FontStyle::Bold);
			System::Drawing::Font^ normalFont = gcnew System::Drawing::Font("Arial", 10);
			System::Drawing::Font^ smallFont = gcnew System::Drawing::Font("Arial", 9);
			
			// Brushes
			System::Drawing::SolidBrush^ blackBrush = gcnew System::Drawing::SolidBrush(System::Drawing::Color::Black);
			System::Drawing::Pen^ blackPen = gcnew System::Drawing::Pen(System::Drawing::Color::Black, 2);
			
			float yPos = 50;
			float leftMargin = 50;
			float rightMargin = e->PageBounds.Width - 50;
			
			// Title
			e->Graphics->DrawString("ASHESI UNIVERSITY", titleFont, blackBrush, leftMargin, yPos);
			yPos += 30;
			e->Graphics->DrawString("ACADEMIC TRANSCRIPT", headerFont, blackBrush, leftMargin, yPos);
			yPos += 40;
			
			// Student Info
			e->Graphics->DrawString(lblStudentInfo->Text, normalFont, blackBrush, leftMargin, yPos);
			yPos += 25;
			e->Graphics->DrawString(lblGPA->Text, normalFont, blackBrush, leftMargin, yPos);
			yPos += 25;
			e->Graphics->DrawString(lblCredits->Text, normalFont, blackBrush, leftMargin, yPos);
			yPos += 35;
			
			// Line separator
			e->Graphics->DrawLine(blackPen, leftMargin, yPos, rightMargin, yPos);
			yPos += 20;
			
			// Table headers
			e->Graphics->DrawString("Year", smallFont, blackBrush, leftMargin, yPos);
			e->Graphics->DrawString("Sem", smallFont, blackBrush, leftMargin + 50, yPos);
			e->Graphics->DrawString("Course Code", smallFont, blackBrush, leftMargin + 90, yPos);
			e->Graphics->DrawString("Course Title", smallFont, blackBrush, leftMargin + 200, yPos);
			e->Graphics->DrawString("Credits", smallFont, blackBrush, leftMargin + 400, yPos);
			e->Graphics->DrawString("Score", smallFont, blackBrush, leftMargin + 470, yPos);
			e->Graphics->DrawString("Grade", smallFont, blackBrush, leftMargin + 530, yPos);
			e->Graphics->DrawString("GP", smallFont, blackBrush, leftMargin + 590, yPos);
			yPos += 20;
			
			// Line under headers
			e->Graphics->DrawLine(blackPen, leftMargin, yPos, rightMargin, yPos);
			yPos += 15;
			
			// Print each row
			DataTable^ dt = (DataTable^)dgvTranscript->DataSource;
			for (int i = 0; i < dt->Rows->Count; i++) {
				DataRow^ row = dt->Rows[i];
				
				e->Graphics->DrawString(row["AcademicYear"]->ToString(), smallFont, blackBrush, leftMargin, yPos);
				e->Graphics->DrawString(row["Semester"]->ToString(), smallFont, blackBrush, leftMargin + 50, yPos);
				e->Graphics->DrawString(row["CourseCode"]->ToString(), smallFont, blackBrush, leftMargin + 90, yPos);
				
				String^ title = row["CourseTitle"]->ToString();
				if (title->Length > 25) title = title->Substring(0, 25) + "...";
				e->Graphics->DrawString(title, smallFont, blackBrush, leftMargin + 200, yPos);
				
				e->Graphics->DrawString(row["CourseCredit"]->ToString(), smallFont, blackBrush, leftMargin + 410, yPos);
				e->Graphics->DrawString(row["RawScore"]->ToString(), smallFont, blackBrush, leftMargin + 475, yPos);
				e->Graphics->DrawString(row["LetterGrade"]->ToString(), smallFont, blackBrush, leftMargin + 535, yPos);
				e->Graphics->DrawString(Convert::ToDouble(row["GradePoint"]).ToString("F2"), smallFont, blackBrush, leftMargin + 590, yPos);
				
				yPos += 20;
				
				// Check if we need a new page
				if (yPos > e->PageBounds.Height - 100) {
					e->HasMorePages = true;
					return;
				}
			}
			
			// Footer
			yPos += 20;
			e->Graphics->DrawLine(blackPen, leftMargin, yPos, rightMargin, yPos);
			yPos += 25;
			e->Graphics->DrawString("Generated on: " + DateTime::Now.ToString("yyyy-MM-dd HH:mm"), smallFont, blackBrush, leftMargin, yPos);
			
			e->HasMorePages = false;
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error during print: " + ex->Message);
		}
	}

	private: System::Void btnClose_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	};
}
