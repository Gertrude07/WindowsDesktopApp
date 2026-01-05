#pragma once

namespace AshesiMIS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;

	/// <summary>
	/// Summary for frmCourses
	/// </summary>
	public ref class frmCourses : public System::Windows::Forms::Form
	{
	public:
		frmCourses(void)
		{
			InitializeComponent();
			LoadProgrammes();
			LoadData();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~frmCourses()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		MySqlConnection^ sqlConn = gcnew MySqlConnection();
		MySqlCommand^ sqlCmd = gcnew MySqlCommand();
		MySqlDataAdapter^ sqlDA = gcnew MySqlDataAdapter();
		MySqlDataReader^ sqlDR;
		DataTable^ sqlDT = gcnew DataTable();
		String^ ConnectionStr = "datasource=localhost;port=3306;"
			"username=root;password='';database=ashesimis;";
		int globalCourseID = 0;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::ComboBox^ cboProgramme;
	private: System::Windows::Forms::ComboBox^ cboLevel;
	private: System::Windows::Forms::ComboBox^ cboSemester;
	private: System::Windows::Forms::TextBox^ txtCourseCode;
	private: System::Windows::Forms::TextBox^ txtCourseTitle;
	private: System::Windows::Forms::ComboBox^ cboCourseCredit;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnCancel;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::TextBox^ txtFind;
	private: System::Windows::Forms::Button^ btnFind;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle2 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->cboProgramme = (gcnew System::Windows::Forms::ComboBox());
			this->cboLevel = (gcnew System::Windows::Forms::ComboBox());
			this->cboSemester = (gcnew System::Windows::Forms::ComboBox());
			this->txtCourseCode = (gcnew System::Windows::Forms::TextBox());
			this->txtCourseTitle = (gcnew System::Windows::Forms::TextBox());
			this->cboCourseCredit = (gcnew System::Windows::Forms::ComboBox());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->txtFind = (gcnew System::Windows::Forms::TextBox());
			this->btnFind = (gcnew System::Windows::Forms::Button());
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16, System::Drawing::FontStyle::Bold));
			this->label1->Location = System::Drawing::Point(12, 9);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(760, 40);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Programme Courses";
			this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->label2->Location = System::Drawing::Point(30, 65);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(133, 26);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Programme:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->label3->Location = System::Drawing::Point(30, 105);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(70, 26);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Level:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->label4->Location = System::Drawing::Point(30, 145);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(112, 26);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Semester:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->label5->Location = System::Drawing::Point(30, 185);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(146, 26);
			this->label5->TabIndex = 4;
			this->label5->Text = L"Course Code:";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->label6->Location = System::Drawing::Point(30, 225);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(134, 26);
			this->label6->TabIndex = 5;
			this->label6->Text = L"Course Title:";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->label7->Location = System::Drawing::Point(30, 265);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(152, 26);
			this->label7->TabIndex = 6;
			this->label7->Text = L"Course Credit:";
			// 
			// cboProgramme
			// 
			this->cboProgramme->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cboProgramme->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->cboProgramme->FormattingEnabled = true;
			this->cboProgramme->Location = System::Drawing::Point(200, 62);
			this->cboProgramme->Name = L"cboProgramme";
			this->cboProgramme->Size = System::Drawing::Size(550, 34);
			this->cboProgramme->TabIndex = 7;
			// 
			// cboLevel
			// 
			this->cboLevel->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cboLevel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->cboLevel->FormattingEnabled = true;
			this->cboLevel->Items->AddRange(gcnew cli::array< System::Object^  >(7) {
				L"100", L"200", L"300", L"400", L"500", L"600",
					L"700"
			});
			this->cboLevel->Location = System::Drawing::Point(200, 102);
			this->cboLevel->Name = L"cboLevel";
			this->cboLevel->Size = System::Drawing::Size(200, 34);
			this->cboLevel->TabIndex = 8;
			// 
			// cboSemester
			// 
			this->cboSemester->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cboSemester->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->cboSemester->FormattingEnabled = true;
			this->cboSemester->Items->AddRange(gcnew cli::array< System::Object^  >(2) { L"First Semester", L"Second Semester" });
			this->cboSemester->Location = System::Drawing::Point(200, 142);
			this->cboSemester->Name = L"cboSemester";
			this->cboSemester->Size = System::Drawing::Size(250, 34);
			this->cboSemester->TabIndex = 9;
			// 
			// txtCourseCode
			// 
			this->txtCourseCode->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->txtCourseCode->Location = System::Drawing::Point(200, 182);
			this->txtCourseCode->Name = L"txtCourseCode";
			this->txtCourseCode->Size = System::Drawing::Size(250, 32);
			this->txtCourseCode->TabIndex = 10;
			// 
			// txtCourseTitle
			// 
			this->txtCourseTitle->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->txtCourseTitle->Location = System::Drawing::Point(200, 222);
			this->txtCourseTitle->Name = L"txtCourseTitle";
			this->txtCourseTitle->Size = System::Drawing::Size(550, 32);
			this->txtCourseTitle->TabIndex = 11;
			// 
			// cboCourseCredit
			// 
			this->cboCourseCredit->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cboCourseCredit->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->cboCourseCredit->FormattingEnabled = true;
			this->cboCourseCredit->Items->AddRange(gcnew cli::array< System::Object^  >(4) { L"1", L"2", L"3", L"4" });
			this->cboCourseCredit->Location = System::Drawing::Point(200, 262);
			this->cboCourseCredit->Name = L"cboCourseCredit";
			this->cboCourseCredit->Size = System::Drawing::Size(150, 34);
			this->cboCourseCredit->TabIndex = 12;
			// 
			// btnSave
			// 
			this->btnSave->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->btnSave->Location = System::Drawing::Point(100, 310);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(120, 40);
			this->btnSave->TabIndex = 13;
			this->btnSave->Text = L"Save";
			this->btnSave->UseVisualStyleBackColor = true;
			this->btnSave->Click += gcnew System::EventHandler(this, &frmCourses::btnSave_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->btnUpdate->Location = System::Drawing::Point(240, 310);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(120, 40);
			this->btnUpdate->TabIndex = 14;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = true;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &frmCourses::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->btnDelete->Location = System::Drawing::Point(380, 310);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(120, 40);
			this->btnDelete->TabIndex = 15;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &frmCourses::btnDelete_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->btnCancel->Location = System::Drawing::Point(520, 310);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(120, 40);
			this->btnCancel->TabIndex = 16;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->UseVisualStyleBackColor = true;
			this->btnCancel->Click += gcnew System::EventHandler(this, &frmCourses::btnCancel_Click);
			// 
			// panel1
			// 
			this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel1->Controls->Add(this->dataGridView1);
			this->panel1->Location = System::Drawing::Point(35, 365);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(715, 250);
			this->panel1->TabIndex = 17;
			// 
			// dataGridView1
			// 
			this->dataGridView1->AllowUserToAddRows = false;
			this->dataGridView1->AllowUserToDeleteRows = false;
			this->dataGridView1->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			dataGridViewCellStyle1->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle1->BackColor = System::Drawing::SystemColors::Control;
			dataGridViewCellStyle1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			dataGridViewCellStyle1->ForeColor = System::Drawing::SystemColors::WindowText;
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::SystemColors::Highlight;
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle1->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->dataGridView1->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle1;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			dataGridViewCellStyle2->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle2->BackColor = System::Drawing::SystemColors::Window;
			dataGridViewCellStyle2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			dataGridViewCellStyle2->ForeColor = System::Drawing::SystemColors::ControlText;
			dataGridViewCellStyle2->SelectionBackColor = System::Drawing::SystemColors::Highlight;
			dataGridViewCellStyle2->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle2->WrapMode = System::Windows::Forms::DataGridViewTriState::False;
			this->dataGridView1->DefaultCellStyle = dataGridViewCellStyle2;
			this->dataGridView1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dataGridView1->Location = System::Drawing::Point(0, 0);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->ReadOnly = true;
			this->dataGridView1->RowHeadersWidth = 50;
			this->dataGridView1->RowTemplate->Height = 28;
			this->dataGridView1->Size = System::Drawing::Size(713, 248);
			this->dataGridView1->TabIndex = 0;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->label8->Location = System::Drawing::Point(35, 635);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(164, 26);
			this->label8->TabIndex = 18;
			this->label8->Text = L"Find Course ID:";
			// 
			// txtFind
			// 
			this->txtFind->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->txtFind->Location = System::Drawing::Point(204, 632);
			this->txtFind->Name = L"txtFind";
			this->txtFind->Size = System::Drawing::Size(450, 32);
			this->txtFind->TabIndex = 19;
			// 
			// btnFind
			// 
			this->btnFind->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->btnFind->Location = System::Drawing::Point(670, 627);
			this->btnFind->Name = L"btnFind";
			this->btnFind->Size = System::Drawing::Size(80, 40);
			this->btnFind->TabIndex = 20;
			this->btnFind->Text = L"Find";
			this->btnFind->UseVisualStyleBackColor = true;
			this->btnFind->Click += gcnew System::EventHandler(this, &frmCourses::btnFind_Click);
			// 
			// frmCourses
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::LightCoral;
			this->ClientSize = System::Drawing::Size(784, 681);
			this->Controls->Add(this->btnFind);
			this->Controls->Add(this->txtFind);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->cboCourseCredit);
			this->Controls->Add(this->txtCourseTitle);
			this->Controls->Add(this->txtCourseCode);
			this->Controls->Add(this->cboSemester);
			this->Controls->Add(this->cboLevel);
			this->Controls->Add(this->cboProgramme);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"frmCourses";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Courses";
			this->Load += gcnew System::EventHandler(this, &frmCourses::frmCourses_Load);
			this->panel1->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: void LoadProgrammes() {
		try {
			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->CommandText = "SELECT p.id, p.Programme, d.Department FROM programmes p " +
				"INNER JOIN department d ON p.Department = d.id ORDER BY p.Programme";
			sqlDR = sqlCmd->ExecuteReader();

			cboProgramme->Items->Clear();
			while (sqlDR->Read()) {
				String^ prog = sqlDR["id"]->ToString() + " - " +
					sqlDR["Programme"]->ToString() + " (" + sqlDR["Department"]->ToString() + ")";
				cboProgramme->Items->Add(prog);
			}
			sqlDR->Close();
			sqlCmd->Cancel();
			sqlConn->Close();
		}
		catch (Exception^ e) {
			MessageBox::Show("Database Connection Error: " + e->ToString(), "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
	}

	private: void LoadData() {
		try {
			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}

			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->Parameters->Clear();

			sqlCmd->CommandText = "SELECT c.ID, p.Programme, c.Level, c.Semester, " +
				"c.CourseCode, c.CourseTitle, c.CourseCredit " +
				"FROM courses c INNER JOIN programmes p ON c.Programme = p.ID " +
				"ORDER BY c.ID DESC";

			DataTable^ newDT = gcnew DataTable();
			MySqlDataAdapter^ da = gcnew MySqlDataAdapter(sqlCmd);
			da->Fill(newDT);

			dataGridView1->DataSource = newDT;
	//		dataGridView1->Columns[0]->Width = 50;

			sqlConn->Close();
		}
		catch (Exception^ e) {
			MessageBox::Show("Database Connection Error: " + e->ToString());
			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}
		}
	}

	private: System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
		if (cboProgramme->SelectedIndex == -1 || cboLevel->SelectedIndex == -1 ||
			cboSemester->SelectedIndex == -1 || txtCourseCode->Text->Trim() == "" ||
			txtCourseTitle->Text->Trim() == "" || cboCourseCredit->SelectedIndex == -1) {
			MessageBox::Show("Please fill all fields", "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			String^ progStr = cboProgramme->SelectedItem->ToString();
			int progID = Convert::ToInt32(progStr->Split('-')[0]->Trim());
			int level = Convert::ToInt32(cboLevel->SelectedItem->ToString());
			String^ semester = cboSemester->SelectedItem->ToString();
			String^ courseCode = txtCourseCode->Text->Trim();
			String^ courseTitle = txtCourseTitle->Text->Trim();
			int courseCredit = Convert::ToInt32(cboCourseCredit->SelectedItem->ToString());

			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->CommandText = "SELECT * FROM courses WHERE CourseCode = @code";
			sqlCmd->Parameters->AddWithValue("@code", courseCode);
			sqlDR = sqlCmd->ExecuteReader();

			if (sqlDR->Read()) {
				MessageBox::Show("Course code already exists", "Data Entry Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				sqlDR->Close();
				sqlCmd->Cancel();
				sqlConn->Close();
				return;
			}
			else {
				sqlDR->Close();
				sqlCmd->Cancel();
				sqlCmd->CommandText = "INSERT INTO courses(Programme, Level, Semester, CourseCode, " +
					"CourseTitle, CourseCredit) VALUES (@prog, @level, @sem, @code, @title, @credit)";
				sqlCmd->Parameters->Clear();
				sqlCmd->Parameters->AddWithValue("@prog", progID);
				sqlCmd->Parameters->AddWithValue("@level", level);
				sqlCmd->Parameters->AddWithValue("@sem", semester);
				sqlCmd->Parameters->AddWithValue("@code", courseCode);
				sqlCmd->Parameters->AddWithValue("@title", courseTitle);
				sqlCmd->Parameters->AddWithValue("@credit", courseCredit);
				sqlCmd->ExecuteNonQuery();
				MessageBox::Show("Course saved successfully");

				LoadData();
				ClearFields();
				sqlConn->Close();
			}
		}
		catch (Exception^ e) {
			MessageBox::Show("Database Connection Error: " + e->ToString(), "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
	}

	private: void ClearFields() {
		txtCourseCode->Text = "";
		txtCourseTitle->Text = "";
		cboProgramme->SelectedIndex = -1;
		cboLevel->SelectedIndex = -1;
		cboSemester->SelectedIndex = -1;
		cboCourseCredit->SelectedIndex = -1;
	}

	private: System::Void btnFind_Click(System::Object^ sender, System::EventArgs^ e) {
		int courseID = Convert::ToInt32(txtFind->Text->Trim());
		if (courseID <= 0) {
			MessageBox::Show("Please Enter Valid Course ID", "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->CommandText = "SELECT * FROM courses WHERE id = @courseID";
			sqlCmd->Parameters->AddWithValue("@courseID", courseID);
			sqlDR = sqlCmd->ExecuteReader();

			if (sqlDR->Read()) {
				int progID = Convert::ToInt32(sqlDR["Programme"]);
				int level = Convert::ToInt32(sqlDR["Level"]);
				String^ semester = sqlDR["Semester"]->ToString();
				txtCourseCode->Text = sqlDR["CourseCode"]->ToString();
				txtCourseTitle->Text = sqlDR["CourseTitle"]->ToString();
				int credit = Convert::ToInt32(sqlDR["CourseCredit"]);
				globalCourseID = Convert::ToInt32(sqlDR["id"]);

				// Set programme
				for (int i = 0; i < cboProgramme->Items->Count; i++) {
					String^ item = cboProgramme->Items[i]->ToString();
					if (item->StartsWith(progID.ToString() + " -")) {
						cboProgramme->SelectedIndex = i;
						break;
					}
				}

				// Set level
				cboLevel->SelectedItem = level.ToString();

				// Set semester
				cboSemester->SelectedItem = semester;

				// Set credit
				cboCourseCredit->SelectedItem = credit.ToString();

				sqlDR->Close();
				MessageBox::Show("Course found");
			}
			else {
				MessageBox::Show("Course ID does not exist", "Data Entry Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
			}
			sqlDR->Close();
			sqlCmd->Cancel();
			sqlConn->Close();
		}
		catch (Exception^ e) {
			MessageBox::Show("Database Connection Error: " + e->ToString(), "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
	}

	private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
		if (globalCourseID == 0) {
			MessageBox::Show("No Course Selected for update", "Select Course");
			return;
		}

		try {
			String^ progStr = cboProgramme->SelectedItem->ToString();
			int progID = Convert::ToInt32(progStr->Split('-')[0]->Trim());
			int level = Convert::ToInt32(cboLevel->SelectedItem->ToString());
			String^ semester = cboSemester->SelectedItem->ToString();
			String^ courseCode = txtCourseCode->Text->Trim();
			String^ courseTitle = txtCourseTitle->Text->Trim();
			int courseCredit = Convert::ToInt32(cboCourseCredit->SelectedItem->ToString());

			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->Parameters->Clear();
			sqlCmd->CommandText = "UPDATE courses SET Programme=@prog, Level=@level, Semester=@sem, " +
				"CourseCode=@code, CourseTitle=@title, CourseCredit=@credit WHERE id=@courseID";
			sqlCmd->Parameters->AddWithValue("@prog", progID);
			sqlCmd->Parameters->AddWithValue("@level", level);
			sqlCmd->Parameters->AddWithValue("@sem", semester);
			sqlCmd->Parameters->AddWithValue("@code", courseCode);
			sqlCmd->Parameters->AddWithValue("@title", courseTitle);
			sqlCmd->Parameters->AddWithValue("@credit", courseCredit);
			sqlCmd->Parameters->AddWithValue("@courseID", globalCourseID);
			sqlCmd->ExecuteNonQuery();

			MessageBox::Show("Course updated successfully");
			LoadData();
			ClearFields();
			globalCourseID = 0;
			sqlConn->Close();
		}
		catch (Exception^ e) {
			MessageBox::Show("Database Connection Error: " + e->ToString(), "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
	}

	private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
		if (globalCourseID == 0) {
			MessageBox::Show("No Course Selected for deletion", "Select Course");
			return;
		}

		try {
			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->Parameters->Clear();
			sqlCmd->CommandText = "DELETE FROM courses WHERE id=@courseID";
			sqlCmd->Parameters->AddWithValue("@courseID", globalCourseID);
			sqlCmd->ExecuteNonQuery();

			MessageBox::Show("Course deleted successfully");
			LoadData();
			ClearFields();
			globalCourseID = 0;
			sqlConn->Close();
		}
		catch (Exception^ e) {
			MessageBox::Show("Database Connection Error: " + e->ToString(), "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
	}

	private: System::Void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void frmCourses_Load(System::Object^ sender, System::EventArgs^ e) {
	}
	};
}