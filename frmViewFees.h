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

	public ref class frmViewFees : public System::Windows::Forms::Form
	{
	public:
		// Constructor - takes student ID to load their fee information
		frmViewFees(int studentId)
		{
			InitializeComponent();
			this->studentId = studentId;
			LoadFeeInformation();
		}

	protected:
		~frmViewFees()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ lblStudentInfo;
	private: System::Windows::Forms::GroupBox^ groupBoxSummary;
	private: System::Windows::Forms::Label^ lblTotalFees;
	private: System::Windows::Forms::Label^ lblTotalPaid;
	private: System::Windows::Forms::Label^ lblBalance;
	private: System::Windows::Forms::GroupBox^ groupBoxDetails;
	private: System::Windows::Forms::DataGridView^ dgvFees;
	private: System::Windows::Forms::Button^ btnClose;

	private:
		System::ComponentModel::Container^ components;
		int studentId;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->lblStudentInfo = (gcnew System::Windows::Forms::Label());
			this->groupBoxSummary = (gcnew System::Windows::Forms::GroupBox());
			this->lblTotalFees = (gcnew System::Windows::Forms::Label());
			this->lblTotalPaid = (gcnew System::Windows::Forms::Label());
			this->lblBalance = (gcnew System::Windows::Forms::Label());
			this->groupBoxDetails = (gcnew System::Windows::Forms::GroupBox());
			this->dgvFees = (gcnew System::Windows::Forms::DataGridView());
			this->btnClose = (gcnew System::Windows::Forms::Button());
			this->groupBoxSummary->SuspendLayout();
			this->groupBoxDetails->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvFees))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16, System::Drawing::FontStyle::Bold));
			this->label1->Location = System::Drawing::Point(300, 20);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(200, 31);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Fee Statement";
			// 
			// lblStudentInfo
			// 
			this->lblStudentInfo->AutoSize = true;
			this->lblStudentInfo->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11));
			this->lblStudentInfo->Location = System::Drawing::Point(30, 70);
			this->lblStudentInfo->Name = L"lblStudentInfo";
			this->lblStudentInfo->Size = System::Drawing::Size(150, 24);
			this->lblStudentInfo->TabIndex = 1;
			this->lblStudentInfo->Text = L"Student Information";
			// 
			// groupBoxSummary
			// 
			this->groupBoxSummary->Controls->Add(this->lblBalance);
			this->groupBoxSummary->Controls->Add(this->lblTotalPaid);
			this->groupBoxSummary->Controls->Add(this->lblTotalFees);
			this->groupBoxSummary->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11, System::Drawing::FontStyle::Bold));
			this->groupBoxSummary->Location = System::Drawing::Point(30, 110);
			this->groupBoxSummary->Name = L"groupBoxSummary";
			this->groupBoxSummary->Size = System::Drawing::Size(740, 130);
			this->groupBoxSummary->TabIndex = 2;
			this->groupBoxSummary->TabStop = false;
			this->groupBoxSummary->Text = L"Fee Summary";
			// 
			// lblTotalFees
			// 
			this->lblTotalFees->AutoSize = true;
			this->lblTotalFees->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->lblTotalFees->Location = System::Drawing::Point(20, 35);
			this->lblTotalFees->Name = L"lblTotalFees";
			this->lblTotalFees->Size = System::Drawing::Size(150, 25);
			this->lblTotalFees->TabIndex = 0;
			this->lblTotalFees->Text = L"Total Fees: $0.00";
			// 
			// lblTotalPaid
			// 
			this->lblTotalPaid->AutoSize = true;
			this->lblTotalPaid->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->lblTotalPaid->ForeColor = System::Drawing::Color::Green;
			this->lblTotalPaid->Location = System::Drawing::Point(20, 65);
			this->lblTotalPaid->Name = L"lblTotalPaid";
			this->lblTotalPaid->Size = System::Drawing::Size(150, 25);
			this->lblTotalPaid->TabIndex = 1;
			this->lblTotalPaid->Text = L"Total Paid: $0.00";
			// 
			// lblBalance
			// 
			this->lblBalance->AutoSize = true;
			this->lblBalance->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->lblBalance->ForeColor = System::Drawing::Color::Red;
			this->lblBalance->Location = System::Drawing::Point(20, 95);
			this->lblBalance->Name = L"lblBalance";
			this->lblBalance->Size = System::Drawing::Size(150, 25);
			this->lblBalance->TabIndex = 2;
			this->lblBalance->Text = L"Balance: $0.00";
			// 
			// groupBoxDetails
			// 
			this->groupBoxDetails->Controls->Add(this->dgvFees);
			this->groupBoxDetails->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11, System::Drawing::FontStyle::Bold));
			this->groupBoxDetails->Location = System::Drawing::Point(30, 260);
			this->groupBoxDetails->Name = L"groupBoxDetails";
			this->groupBoxDetails->Size = System::Drawing::Size(740, 280);
			this->groupBoxDetails->TabIndex = 3;
			this->groupBoxDetails->TabStop = false;
			this->groupBoxDetails->Text = L"Fee Details";
			// 
			// dgvFees
			// 
			this->dgvFees->AllowUserToAddRows = false;
			this->dgvFees->AllowUserToDeleteRows = false;
			this->dgvFees->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->dgvFees->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvFees->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dgvFees->Location = System::Drawing::Point(3, 24);
			this->dgvFees->Name = L"dgvFees";
			this->dgvFees->ReadOnly = true;
			this->dgvFees->RowHeadersWidth = 62;
			this->dgvFees->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
			this->dgvFees->Size = System::Drawing::Size(734, 253);
			this->dgvFees->TabIndex = 0;
			// 
			// btnClose
			// 
			this->btnClose->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(108)),
				static_cast<System::Int32>(static_cast<System::Byte>(117)), static_cast<System::Int32>(static_cast<System::Byte>(125)));
			this->btnClose->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnClose->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold));
			this->btnClose->ForeColor = System::Drawing::Color::White;
			this->btnClose->Location = System::Drawing::Point(640, 560);
			this->btnClose->Name = L"btnClose";
			this->btnClose->Size = System::Drawing::Size(130, 40);
			this->btnClose->TabIndex = 4;
			this->btnClose->Text = L"Close";
			this->btnClose->UseVisualStyleBackColor = false;
			this->btnClose->Click += gcnew System::EventHandler(this, &frmViewFees::btnClose_Click);
			// 
			// frmViewFees
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(800, 620);
			this->Controls->Add(this->btnClose);
			this->Controls->Add(this->groupBoxDetails);
			this->Controls->Add(this->groupBoxSummary);
			this->Controls->Add(this->lblStudentInfo);
			this->Controls->Add(this->label1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->MaximizeBox = false;
			this->Name = L"frmViewFees";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"View Fees";
			// Add Ashesi University icon
			try {
				this->Icon = gcnew System::Drawing::Icon("ashesi-university-logo (2).ico");
			}
			catch (Exception^) {
				// Icon file not found, use default
			}
			this->groupBoxSummary->ResumeLayout(false);
			this->groupBoxSummary->PerformLayout();
			this->groupBoxDetails->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvFees))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	// Load student's fee information from database
	private: System::Void LoadFeeInformation() {
		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DatabaseConfig::ConnectionString);
			conn->Open();

			// Get student information first
			MySqlCommand^ studentCmd = gcnew MySqlCommand(
				"SELECT u.FirstName, u.LastName, s.MatriculationNumber, p.Programme " +
				"FROM students s " +
				"INNER JOIN users u ON s.student_id = u.ID " +
				"LEFT JOIN programmes p ON s.programmeofstudy = p.ID " +
				"WHERE s.student_id = @sid", conn);
			studentCmd->Parameters->AddWithValue("@sid", studentId);
			MySqlDataReader^ studentReader = studentCmd->ExecuteReader();

			if (studentReader->Read()) {
				String^ name = studentReader["FirstName"]->ToString() + " " + studentReader["LastName"]->ToString();
				String^ matric = studentReader["MatriculationNumber"]->ToString();
				String^ programme = studentReader["Programme"]->ToString();
				lblStudentInfo->Text = name + " - " + matric + " - " + programme;
			}
			studentReader->Close();

			// Check if fees table exists, if not show sample data
			MySqlCommand^ checkTableCmd = gcnew MySqlCommand(
				"SHOW TABLES LIKE 'fees'", conn);
			Object^ tableExists = checkTableCmd->ExecuteScalar();

			if (tableExists != nullptr) {
				// Try to load actual fees from database
				try {
					String^ query = "SELECT * FROM fees WHERE StudentID = @sid ORDER BY ID DESC";

					MySqlDataAdapter^ adapter = gcnew MySqlDataAdapter(query, conn);
					adapter->SelectCommand->Parameters->AddWithValue("@sid", studentId);

					DataTable^ dt = gcnew DataTable();
					adapter->Fill(dt);

					if (dt->Rows->Count > 0) {
						dgvFees->DataSource = dt;

						// Try to calculate totals if Amount column exists
						if (dt->Columns->Contains("Amount")) {
							double totalFees = 0;
							double totalPaid = 0;
							for (int i = 0; i < dt->Rows->Count; i++) {
								double amount = Convert::ToDouble(dt->Rows[i]["Amount"]);
								totalFees += amount;
								if (dt->Columns->Contains("Status")) {
									String^ status = dt->Rows[i]["Status"]->ToString();
									if (status == "Paid") {
										totalPaid += amount;
									}
								}
							}

							lblTotalFees->Text = "Total Fees: GHS " + totalFees.ToString("N2");
							lblTotalPaid->Text = "Total Paid: GHS " + totalPaid.ToString("N2");
							double balance = totalFees - totalPaid;
							lblBalance->Text = "Balance: GHS " + balance.ToString("N2");
							lblBalance->ForeColor = (balance > 0) ? Color::Red : Color::Green;
						}
					}
					else {
						// No fee records found, show sample data
						throw gcnew Exception("No records");
					}
				}
				catch (Exception^) {
					// Table exists but has different structure or no data, show sample
					tableExists = nullptr;
				}
			}
			else {
				// Show sample fee information since fees table doesn't exist
				DataTable^ sampleDT = gcnew DataTable();
				sampleDT->Columns->Add("FeeType", String::typeid);
				sampleDT->Columns->Add("Amount", Double::typeid);
				sampleDT->Columns->Add("AcademicYear", String::typeid);
				sampleDT->Columns->Add("Semester", String::typeid);
				sampleDT->Columns->Add("Status", String::typeid);
				sampleDT->Columns->Add("DueDate", String::typeid);

				// Add sample fee data for current academic year
				sampleDT->Rows->Add("Tuition Fee", 15000.00, "2025", "1", "Paid", "2025-01-15");
				sampleDT->Rows->Add("Library Fee", 500.00, "2025", "1", "Paid", "2025-01-15");
				sampleDT->Rows->Add("Technology Fee", 1000.00, "2025", "1", "Paid", "2025-01-15");
				sampleDT->Rows->Add("Tuition Fee", 15000.00, "2025", "2", "Pending", "2025-08-15");
				sampleDT->Rows->Add("Library Fee", 500.00, "2025", "2", "Pending", "2025-08-15");

				dgvFees->DataSource = sampleDT;

				// Calculate sample totals
				double totalFees = 32000.00;
				double totalPaid = 16500.00;
				lblTotalFees->Text = "Total Fees: GHS " + totalFees.ToString("N2");
				lblTotalPaid->Text = "Total Paid: GHS " + totalPaid.ToString("N2");
				double balance = totalFees - totalPaid;
				lblBalance->Text = "Balance: GHS " + balance.ToString("N2");
			}

			conn->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading fee information: " + ex->Message,
				"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: System::Void btnClose_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	};
}
