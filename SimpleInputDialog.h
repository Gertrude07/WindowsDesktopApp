#pragma once

namespace AshesiMIS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class SimpleInputDialog : public System::Windows::Forms::Form
	{
	public:
		String^ InputValue;

		SimpleInputDialog(String^ prompt, String^ title)
		{
			InitializeComponent();
			this->Text = title;
			this->lblPrompt->Text = prompt;
			this->InputValue = "";
		}

	protected:
		~SimpleInputDialog()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ lblPrompt;
	private: System::Windows::Forms::TextBox^ txtInput;
	private: System::Windows::Forms::Button^ btnOK;
	private: System::Windows::Forms::Button^ btnCancel;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblPrompt = (gcnew System::Windows::Forms::Label());
			this->txtInput = (gcnew System::Windows::Forms::TextBox());
			this->btnOK = (gcnew System::Windows::Forms::Button());
			this->btnCancel = (gcnew System::Windows::Forms::Button());
			this->SuspendLayout();
			// 
			// lblPrompt
			// 
			this->lblPrompt->AutoSize = true;
			this->lblPrompt->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->lblPrompt->Location = System::Drawing::Point(20, 20);
			this->lblPrompt->Name = L"lblPrompt";
			this->lblPrompt->Size = System::Drawing::Size(100, 17);
			this->lblPrompt->TabIndex = 0;
			this->lblPrompt->Text = L"Enter value:";
			// 
			// txtInput
			// 
			this->txtInput->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12));
			this->txtInput->Location = System::Drawing::Point(20, 50);
			this->txtInput->Name = L"txtInput";
			this->txtInput->Size = System::Drawing::Size(360, 26);
			this->txtInput->TabIndex = 1;
			// 
			// btnOK
			// 
			this->btnOK->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->btnOK->Location = System::Drawing::Point(100, 100);
			this->btnOK->Name = L"btnOK";
			this->btnOK->Size = System::Drawing::Size(100, 35);
			this->btnOK->TabIndex = 2;
			this->btnOK->Text = L"OK";
			this->btnOK->UseVisualStyleBackColor = true;
			this->btnOK->Click += gcnew System::EventHandler(this, &SimpleInputDialog::btnOK_Click);
			// 
			// btnCancel
			// 
			this->btnCancel->DialogResult = System::Windows::Forms::DialogResult::Cancel;
			this->btnCancel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10));
			this->btnCancel->Location = System::Drawing::Point(220, 100);
			this->btnCancel->Name = L"btnCancel";
			this->btnCancel->Size = System::Drawing::Size(100, 35);
			this->btnCancel->TabIndex = 3;
			this->btnCancel->Text = L"Cancel";
			this->btnCancel->UseVisualStyleBackColor = true;
			// 
			// SimpleInputDialog
			// 
			this->AcceptButton = this->btnOK;
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->CancelButton = this->btnCancel;
			this->ClientSize = System::Drawing::Size(400, 160);
			this->Controls->Add(this->btnCancel);
			this->Controls->Add(this->btnOK);
			this->Controls->Add(this->txtInput);
			this->Controls->Add(this->lblPrompt);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			this->MaximizeBox = false;
			this->MinimizeBox = false;
			this->Name = L"SimpleInputDialog";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Input";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void btnOK_Click(System::Object^ sender, System::EventArgs^ e) {
		this->InputValue = txtInput->Text;
		this->DialogResult = System::Windows::Forms::DialogResult::OK;
		this->Close();
	}
	};
}
