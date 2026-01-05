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
	/// Summary for frmDepartment
	/// </summary>
	public ref class frmDepartment : public System::Windows::Forms::Form
	{

		MySqlConnection^ sqlConn = gcnew MySqlConnection();
		MySqlCommand^ sqlCmd = gcnew MySqlCommand();
		MySqlDataAdapter^ sqlDA = gcnew MySqlDataAdapter();
		MySqlDataReader^ sqlDR;
		DataTable^ sqlDT = gcnew DataTable();
		String^ ConnectionStr = "datasource=localhost;port=3306;"
			"username=root;password='';database=ashesimis;";
		int globalDeptID = 0;

	public:
		frmDepartment(void)
		{
			InitializeComponent();

			try {
				sqlConn->ConnectionString = ConnectionStr;
				sqlConn->Open();
				sqlCmd->Connection = sqlConn;
				// FIXED: Changed 'id' to 'ID' to match database column name
				sqlCmd->CommandText = "SELECT * FROM department ORDER BY ID DESC";
				sqlDR = sqlCmd->ExecuteReader();
				sqlDT->Load(sqlDR);
				sqlDR->Close();
				dataGridView1->DataSource = sqlDT;
				//				dataGridView1->Columns[0]->Width = 50;
							//	dataGridView1->Columns[1]->Width = 500;
				sqlCmd->Cancel();
				sqlConn->Close();
			}
			catch (Exception^ ex) {
				MessageBox::Show("Error loading departments: " + ex->Message, "Database Error",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~frmDepartment()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::TextBox^ txtDepartment;
	private: System::Windows::Forms::Button^ btnSave;
	private: System::Windows::Forms::Button^ btnUpdate;
	private: System::Windows::Forms::Button^ btnDelete;
	private: System::Windows::Forms::Button^ btnCancel;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Label^ label3;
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
			this->txtDepartment = (gcnew System::Windows::Forms::TextBox());
			this->btnSave = (gcnew System::Windows::Forms::Button());
			this->btnUpdate = (gcnew System::Windows::Forms::Button());
			this->btnDelete = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->label3 = (gcnew System::Windows::Forms::Label());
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
			this->label1->Text = L"Department Management";
			this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->label1->Click += gcnew System::EventHandler(this, &frmDepartment::label1_Click);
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
			// txtDepartment
			// 
			this->txtDepartment->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtDepartment->Location = System::Drawing::Point(183, 67);
			this->txtDepartment->Name = L"txtDepartment";
			this->txtDepartment->Size = System::Drawing::Size(500, 35);
			this->txtDepartment->TabIndex = 2;
			// 
			// btnSave
			// 
			this->btnSave->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->btnSave->Location = System::Drawing::Point(100, 120);
			this->btnSave->Name = L"btnSave";
			this->btnSave->Size = System::Drawing::Size(120, 45);
			this->btnSave->TabIndex = 3;
			this->btnSave->Text = L"Save";
			this->btnSave->UseVisualStyleBackColor = true;
			this->btnSave->Click += gcnew System::EventHandler(this, &frmDepartment::btnSave_Click);
			// 
			// btnUpdate
			// 
			this->btnUpdate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->btnUpdate->Location = System::Drawing::Point(240, 120);
			this->btnUpdate->Name = L"btnUpdate";
			this->btnUpdate->Size = System::Drawing::Size(120, 45);
			this->btnUpdate->TabIndex = 4;
			this->btnUpdate->Text = L"Update";
			this->btnUpdate->UseVisualStyleBackColor = true;
			this->btnUpdate->Click += gcnew System::EventHandler(this, &frmDepartment::btnUpdate_Click);
			// 
			// btnDelete
			// 
			this->btnDelete->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->btnDelete->Location = System::Drawing::Point(380, 120);
			this->btnDelete->Name = L"btnDelete";
			this->btnDelete->Size = System::Drawing::Size(120, 45);
			this->btnDelete->TabIndex = 5;
			this->btnDelete->Text = L"Delete";
			this->btnDelete->UseVisualStyleBackColor = true;
			this->btnDelete->Click += gcnew System::EventHandler(this, &frmDepartment::btnDelete_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->btnCancel->Location = System::Drawing::Point(520, 120);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(120, 45);
			this->btnCancel->TabIndex = 6;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->UseVisualStyleBackColor = true;
			this->btnCancel->Click += gcnew System::EventHandler(this, &frmDepartment::btnCancel_Click);
			// 
			// panel1
			// 
			this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->panel1->Controls->Add(this->dataGridView1);
			this->panel1->Location = System::Drawing::Point(35, 180);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(648, 300);
			this->panel1->TabIndex = 7;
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
			this->dataGridView1->RowHeadersWidth = 62;
			this->dataGridView1->RowTemplate->Height = 28;
			this->dataGridView1->Size = System::Drawing::Size(646, 298);
			this->dataGridView1->TabIndex = 0;
			this->dataGridView1->CellContentClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &frmDepartment::dataGridView1_CellContentClick);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->label3->Location = System::Drawing::Point(30, 500);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(179, 29);
			this->label3->TabIndex = 8;
			this->label3->Text = L"Department ID:";
			// 
			// txtFind
			// 
			this->txtFind->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtFind->Location = System::Drawing::Point(215, 497);
			this->txtFind->Name = L"txtFind";
			this->txtFind->Size = System::Drawing::Size(200, 35);
			this->txtFind->TabIndex = 9;
			// 
			// btnFind
			// 
			this->btnFind->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->btnFind->Location = System::Drawing::Point(430, 492);
			this->btnFind->Name = L"btnFind";
			this->btnFind->Size = System::Drawing::Size(120, 45);
			this->btnFind->TabIndex = 10;
			this->btnFind->Text = L"Find";
			this->btnFind->UseVisualStyleBackColor = true;
			this->btnFind->Click += gcnew System::EventHandler(this, &frmDepartment::btnFind_Click);
			// 
			// frmDepartment
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(720, 560);
			this->Controls->Add(this->btnFind);
			this->Controls->Add(this->txtFind);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnDelete);
			this->Controls->Add(this->btnUpdate);
			this->Controls->Add(this->btnSave);
			this->Controls->Add(this->txtDepartment);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Name = L"frmDepartment";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Department Management";
			this->Load += gcnew System::EventHandler(this, &frmDepartment::frmDepartment_Load);
			this->panel1->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void btnSave_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ department = txtDepartment->Text->Trim();
		if (department->Length == 0) {
			MessageBox::Show("Please enter department name", "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}

			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->Parameters->Clear();

			// FIXED: Changed 'department' to 'Department' to match database column name
			sqlCmd->CommandText = "SELECT * FROM department WHERE Department = @dept";
			sqlCmd->Parameters->AddWithValue("@dept", department);
			sqlDR = sqlCmd->ExecuteReader();

			if (sqlDR->Read()) {
				MessageBox::Show("Department already exists", "Data Entry Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				sqlDR->Close();
				sqlConn->Close();
				return;
			}
			else {
				sqlDR->Close();
				sqlCmd->Parameters->Clear();
				sqlCmd->CommandText = "INSERT INTO department(Department) VALUES (@department)";
				sqlCmd->Parameters->AddWithValue("@department", department);
				sqlCmd->ExecuteNonQuery();
				MessageBox::Show("Department saved successfully", "Success",
					MessageBoxButtons::OK, MessageBoxIcon::Information);

				// Reload data
				LoadData();
				txtDepartment->Text = "";
				sqlConn->Close();
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Database Connection Error: " + ex->Message, "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}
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

			// FIXED: Changed 'id' to 'ID' to match database column name
			sqlCmd->CommandText = "SELECT * FROM department ORDER BY ID DESC";
			sqlDR = sqlCmd->ExecuteReader();

			// Create new DataTable for refresh
			DataTable^ newDT = gcnew DataTable();
			newDT->Load(sqlDR);
			sqlDR->Close();

			dataGridView1->DataSource = newDT;
			dataGridView1->Columns[0]->Width = 50;
			dataGridView1->Columns[1]->Width = 500;

			sqlConn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Database Connection Error: " + ex->Message, "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}
		}
	}

	private: System::Void btnFind_Click(System::Object^ sender, System::EventArgs^ e) {
		try {
			int departmentID = Convert::ToInt32(txtFind->Text->Trim());
			if (departmentID <= 0) {
				MessageBox::Show("Please Enter Valid Department ID", "Data Entry Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}

			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}

			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->Parameters->Clear();

			// FIXED: Changed 'id' to 'ID' to match database column name
			sqlCmd->CommandText = "SELECT * FROM department WHERE ID = @deptID";
			sqlCmd->Parameters->AddWithValue("@deptID", departmentID);
			sqlDR = sqlCmd->ExecuteReader();

			if (sqlDR->Read()) {
				txtDepartment->Text = sqlDR["Department"]->ToString();
				// FIXED: Changed 'id' to 'ID'
				globalDeptID = Convert::ToInt32(sqlDR["ID"]);
				sqlDR->Close();
				MessageBox::Show("Department found", "Success",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			else {
				MessageBox::Show("The Department ID does not exist", "Data Entry Error",
					MessageBoxButtons::OK, MessageBoxIcon::Warning);
				sqlDR->Close();
			}

			sqlConn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Database Connection Error: " + ex->Message, "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}
		}
	}

	private: System::Void btnUpdate_Click(System::Object^ sender, System::EventArgs^ e) {
		if (globalDeptID == 0 || txtDepartment->Text->Trim() == "") {
			MessageBox::Show("No Department Selected for update. Please use Find first.", "Select Department",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		String^ department = txtDepartment->Text->Trim();
		try {
			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}

			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->Parameters->Clear();

			// FIXED: Changed 'id' to 'ID' and added missing @department parameter
			sqlCmd->CommandText = "UPDATE department SET Department = @department WHERE ID = @deptID";
			sqlCmd->Parameters->AddWithValue("@department", department);
			sqlCmd->Parameters->AddWithValue("@deptID", globalDeptID);
			sqlCmd->ExecuteNonQuery();

			MessageBox::Show("Department updated successfully", "Success",
				MessageBoxButtons::OK, MessageBoxIcon::Information);

			// Reload data
			LoadData();
			txtDepartment->Text = "";
			globalDeptID = 0;
			sqlConn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Database Connection Error: " + ex->Message, "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}
		}
	}

	private: System::Void btnDelete_Click(System::Object^ sender, System::EventArgs^ e) {
		if (globalDeptID == 0 || txtDepartment->Text->Trim() == "") {
			MessageBox::Show("No Department Selected for deletion. Please use Find first.", "Select Department",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		// Confirm deletion
		if (MessageBox::Show("Are you sure you want to delete this department?", "Confirm Deletion",
			MessageBoxButtons::YesNo, MessageBoxIcon::Question) != System::Windows::Forms::DialogResult::Yes) {
			return;
		}

		try {
			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}

			sqlConn->ConnectionString = ConnectionStr;
			sqlConn->Open();
			sqlCmd->Connection = sqlConn;
			sqlCmd->Parameters->Clear();

			// FIXED: Changed 'id' to 'ID' and used ExecuteNonQuery instead of BeginExecuteNonQuery
			sqlCmd->CommandText = "DELETE FROM department WHERE ID = @deptID";
			sqlCmd->Parameters->AddWithValue("@deptID", globalDeptID);
			sqlCmd->ExecuteNonQuery();

			MessageBox::Show("Department deleted successfully", "Success",
				MessageBoxButtons::OK, MessageBoxIcon::Information);

			// Reload data
			LoadData();
			txtDepartment->Text = "";
			globalDeptID = 0;
			sqlConn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Database Connection Error: " + ex->Message, "Data Entry Error",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			if (sqlConn->State == ConnectionState::Open) {
				sqlConn->Close();
			}
		}
	}

	private: System::Void btnCancel_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}

	private: System::Void frmDepartment_Load(System::Object^ sender, System::EventArgs^ e) {
	}

	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}

	private: System::Void dataGridView1_CellContentClick(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
	}
	};
}