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
	/// Summary for frmProgrammes
	/// </summary>
	public ref class frmProgrammes : public System::Windows::Forms::Form
	{
	public:
		frmProgrammes(void)
		{
			InitializeComponent();
			LoadDepartments();
			LoadData();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~frmProgrammes()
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
		int globalProgID = 0;

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::ComboBox^ cboDepartment;
	private: System::Windows::Forms::TextBox^ txtProgramme;
	private: System::Windows::Forms::ComboBox^ cboProgrammeType;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnCancel;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Label^ label5;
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
			this->cboDepartment = (gcnew System::Windows::Forms::ComboBox());
			this->txtProgramme = (gcnew System::Windows::Forms::TextBox());
			this->cboProgrammeType = (gcnew System::Windows::Forms::ComboBox());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->label5 = (gcnew System::Windows::Forms::Label());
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
			this->label1->Size = System::Drawing::Size(700, 40);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Academic Programmes";
			this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->label2->Location = System::Drawing::Point(30, 70);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(144, 29);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Department:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->label3->Location = System::Drawing::Point(30, 115);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(146, 29);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Programme:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->label4->Location = System::Drawing::Point(30, 160);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(207, 29);
			this->label4->TabIndex = 3;
			this->label4->Text = L"Programme Type:";
			// 
			// cboDepartment
			// 
			this->cboDepartment->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cboDepartment->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->cboDepartment->FormattingEnabled = true;
			this->cboDepartment->Location = System::Drawing::Point(240, 67);
			this->cboDepartment->Name = L"cboDepartment";
			this->cboDepartment->Size = System::Drawing::Size(443, 37);
			this->cboDepartment->TabIndex = 4;
			// 
			// txtProgramme
			// 
			this->txtProgramme->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtProgramme->Location = System::Drawing::Point(240, 112);
			this->txtProgramme->Name = L"txtProgramme";
			this->txtProgramme->Size = System::Drawing::Size(443, 35);
			this->txtProgramme->TabIndex = 5;
			// 
			// cboProgrammeType
			// 
			this->cboProgrammeType->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->cboProgrammeType->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->cboProgrammeType->FormattingEnabled = true;
			this->cboProgrammeType->Items->AddRange(gcnew cli::array< System::Object^  >(5) { L"BSc", L"BA", L"MSc", L"MA", L"PhD" });
			this->cboProgrammeType->Location = System::Drawing::Point(240, 157);
			this->cboProgrammeType->Name = L"cboProgrammeType";
			this->cboProgrammeType->Size = System::Drawing::Size(200, 37);
			this->cboProgrammeType->TabIndex = 6;
			// 
			// btnSave
			// 
			this->btnSave->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->btnSave->Location = System::Drawing::Point(100, 210);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(120, 45);
			this->btnSave->TabIndex = 7;
			this->btnSave->Text = L"Save";
			this->btnSave->UseVisualStyleBackColor = true;
			this->btnSave->Click += gcnew System::EventHandler(this, &frmProgrammes::btnSave_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->btnUpdate->Location = System::Drawing::Point(240, 210);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(120, 45);
			this->btnUpdate->TabIndex = 8;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = true;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &frmProgrammes::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->btnDelete->Location = System::Drawing::Point(380, 210);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(120, 45);
			this->btnDelete->TabIndex = 9;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &frmProgrammes::btnDelete_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->btnCancel->Location = System::Drawing::Point(520, 210);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(120, 45);
			this->btnCancel->TabIndex = 10;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->UseVisualStyleBackColor = true;
			this->btnCancel->Click += gcnew System::EventHandler(this, &frmProgrammes::btnCancel_Click);
			// 
			// panel1
			// 
			this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel1->Controls->Add(this->dataGridView1);
			this->panel1->Location = System::Drawing::Point(35, 270);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(648, 280);
			this->panel1->TabIndex = 11;
			// 
			// dataGridView1
			// 
			this->dataGridView1->AllowUserToAddRows = false;
			this->dataGridView1->AllowUserToDeleteRows = false;
			this->dataGridView1->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			dataGridViewCellStyle1->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle1->BackColor = System::Drawing::SystemColors::Control;
			dataGridViewCellStyle1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			dataGridViewCellStyle1->ForeColor = System::Drawing::SystemColors::WindowText;
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::SystemColors::Highlight;
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle1->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->dataGridView1->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle1;
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			dataGridViewCellStyle2->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle2->BackColor = System::Drawing::SystemColors::Window;
			dataGridViewCellStyle2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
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
			this->dataGridView1->Size = System::Drawing::Size(646, 278);
			this->dataGridView1->TabIndex = 0;
			this->dataGridView1->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &frmProgrammes::dataGridView1_CellContentClick);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->label5->Location = System::Drawing::Point(35, 570);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(200, 29);
			this->label5->TabIndex = 12;
			this->label5->Text = L"Find Programme:";
			// 
			// txtFind
			// 
			this->txtFind->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtFind->Location = System::Drawing::Point(221, 567);
			this->txtFind->Name = L"txtFind";
			this->txtFind->Size = System::Drawing::Size(350, 35);
			this->txtFind->TabIndex = 13;
			// 
			// btnFind
			// 
			this->btnFind->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->btnFind->Location = System::Drawing::Point(585, 562);
			this->btnFind->Name = L"btnFind";
			this->btnFind->Size = System::Drawing::Size(98, 45);
			this->btnFind->TabIndex = 14;
			this->btnFind->Text = L"Find";
			this->btnFind->UseVisualStyleBackColor = true;
			this->btnFind->Click += gcnew System::EventHandler(this, &frmProgrammes::btnFind_Click);
			// 
			// frmProgrammes
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::LightBlue;
			this->ClientSize = System::Drawing::Size(724, 620);
			this->Controls->Add(this->btnFind);
			this->Controls->Add(this->txtFind);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->cboProgrammeType);
			this->Controls->Add(this->txtProgramme);
			this->Controls->Add(this->cboDepartment);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"frmProgrammes";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Programmes";
			this->panel1->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: void LoadDepartments() {
		try {
			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->CommandText = "SELECT * FROM department ORDER BY Department";
			sqlDR = sqlCmd->ExecuteReader();

			cboDepartment->Items->Clear();
			while (sqlDR->Read()) {
				String^ dept = sqlDR["id"]->ToString() + " - " + sqlDR["Department"]->ToString();
				cboDepartment->Items->Add(dept);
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

			sqlCmd->CommandText = "SELECT p.ID, d.Department, p.Programme, p.Programmetype " +
				"FROM programmes p INNER JOIN department d ON p.Department = d.ID " +
				"ORDER BY p.ID DESC";

			DataTable^ newDT = gcnew DataTable();
			MySqlDataAdapter^ da = gcnew MySqlDataAdapter(sqlCmd);
			da->Fill(newDT);

			dataGridView1->DataSource = newDT;
//			dataGridView1->Columns[0]->Width = 50;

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
		if (cboDepartment->SelectedIndex == -1 || txtProgramme->Text->Trim() == "" ||
			cboProgrammeType->SelectedIndex == -1) {
			MessageBox::Show("Please fill all fields", "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			String^ deptStr = cboDepartment->SelectedItem->ToString();
			int deptID = Convert::ToInt32(deptStr->Split('-')[0]->Trim());
			String^ programme = txtProgramme->Text->Trim();
			String^ progType = cboProgrammeType->SelectedItem->ToString();

			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->CommandText = "SELECT * FROM programmes WHERE Programme = @prog AND Department = @dept";
			sqlCmd->Parameters->AddWithValue("@prog", programme);
			sqlCmd->Parameters->AddWithValue("@dept", deptID);
			sqlDR = sqlCmd->ExecuteReader();

			if (sqlDR->Read()) {
				MessageBox::Show("Programme already exists", "Data Entry Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				sqlDR->Close();
				sqlCmd->Cancel();
				sqlConn->Close();
				return;
			}
			else {
				sqlDR->Close();
				sqlCmd->Cancel();
				sqlCmd->CommandText = "INSERT INTO programmes(Department, Programme, Programmetype) " +
					"VALUES (@dept, @prog, @progtype)";
				sqlCmd->Parameters->Clear();
				sqlCmd->Parameters->AddWithValue("@dept", deptID);
				sqlCmd->Parameters->AddWithValue("@prog", programme);
				sqlCmd->Parameters->AddWithValue("@progtype", progType);
				sqlCmd->ExecuteNonQuery();
				MessageBox::Show("Programme saved successfully");

				LoadData();
				txtProgramme->Text = "";
				cboDepartment->SelectedIndex = -1;
				cboProgrammeType->SelectedIndex = -1;
				sqlConn->Close();
			}
		}
		catch (Exception^ e) {
			MessageBox::Show("Database Connection Error: " + e->ToString(), "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
	}

	private: System::Void btnFind_Click(System::Object^ sender, System::EventArgs^ e) {
		int progID = Convert::ToInt32(txtFind->Text->Trim());
		if (progID <= 0) {
			MessageBox::Show("Please Enter Valid Programme ID", "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->CommandText = "SELECT * FROM programmes WHERE id = @progID";
			sqlCmd->Parameters->AddWithValue("@progID", progID);
			sqlDR = sqlCmd->ExecuteReader();

			if (sqlDR->Read()) {
				int deptID = Convert::ToInt32(sqlDR["Department"]);
				txtProgramme->Text = sqlDR["Programme"]->ToString();
				String^ progType = sqlDR["Programmetype"]->ToString();
				globalProgID = Convert::ToInt32(sqlDR["id"]);

				// Set department
				for (int i = 0; i < cboDepartment->Items->Count; i++) {
					String^ item = cboDepartment->Items[i]->ToString();
					if (item->StartsWith(deptID.ToString() + " -")) {
						cboDepartment->SelectedIndex = i;
						break;
					}
				}

				// Set programme type
				cboProgrammeType->SelectedItem = progType;

				sqlDR->Close();
				MessageBox::Show("Programme found");
			}
			else {
				MessageBox::Show("Programme ID does not exist", "Data Entry Error",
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
		if (globalProgID == 0) {
			MessageBox::Show("No Programme Selected for update", "Select Programme");
			return;
		}

		try {
			String^ deptStr = cboDepartment->SelectedItem->ToString();
			int deptID = Convert::ToInt32(deptStr->Split('-')[0]->Trim());
			String^ programme = txtProgramme->Text->Trim();
			String^ progType = cboProgrammeType->SelectedItem->ToString();

			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->Parameters->Clear();
			sqlCmd->CommandText = "UPDATE programmes SET Department=@dept, Programme=@prog, " +
				"Programmetype=@progtype WHERE id=@progID";
			sqlCmd->Parameters->AddWithValue("@dept", deptID);
			sqlCmd->Parameters->AddWithValue("@prog", programme);
			sqlCmd->Parameters->AddWithValue("@progtype", progType);
			sqlCmd->Parameters->AddWithValue("@progID", globalProgID);
			sqlCmd->ExecuteNonQuery();

			MessageBox::Show("Programme updated successfully");
			LoadData();
			txtProgramme->Text = "";
			cboDepartment->SelectedIndex = -1;
			cboProgrammeType->SelectedIndex = -1;
			globalProgID = 0;
			sqlConn->Close();
		}
		catch (Exception^ e) {
			MessageBox::Show("Database Connection Error: " + e->ToString(), "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
		}
	}

	private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
		if (globalProgID == 0) {
			MessageBox::Show("No Programme Selected for deletion", "Select Programme");
			return;
		}

		try {
			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->Parameters->Clear();
			sqlCmd->CommandText = "DELETE FROM programmes WHERE id=@progID";
			sqlCmd->Parameters->AddWithValue("@progID", globalProgID);
			sqlCmd->ExecuteNonQuery();

			MessageBox::Show("Programme deleted successfully");
			LoadData();
			txtProgramme->Text = "";
			cboDepartment->SelectedIndex = -1;
			cboProgrammeType->SelectedIndex = -1;
			globalProgID = 0;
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
	private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	}
	};
}