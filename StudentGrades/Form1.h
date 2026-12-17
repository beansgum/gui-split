#pragma once
#using <system.drawing.dll>

#include <exception>
#include <iomanip>
#include <msclr/marshal_cppstd.h>
#include <sstream>
#include <string>
#include <vector>

#include "Person.h"
#include "Utilities.h"

namespace StudentGrades {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			students = new std::vector<Person>();
			passedStudents = new std::vector<Person>();
			failedStudents = new std::vector<Person>();
			InitializeComponent();
		}

	protected:
		~Form1()
		{
			this->!Form1();
			if (components)
			{
				delete components;
			}
		}

		!Form1()
		{
			if (students != nullptr)
			{
				delete students;
				students = nullptr;
			}
			if (passedStudents != nullptr)
			{
				delete passedStudents;
				passedStudents = nullptr;
			}
			if (failedStudents != nullptr)
			{
				delete failedStudents;
				failedStudents = nullptr;
			}
		}

	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ fileToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ openToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ chooseResultToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ saveToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ saveSplitToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ closeToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ studentsToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ generateToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ splitToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ aboutToolStripMenuItem;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::Button^ button5;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::OpenFileDialog^ openFileDialog1;
	private: System::Windows::Forms::SaveFileDialog^ saveFileDialog1;

	private: System::String^ result_file = "";
	private: std::vector<Person>* students;
	private: std::vector<Person>* passedStudents;
	private: std::vector<Person>* failedStudents;

	private:
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->fileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->openToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->chooseResultToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saveToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saveSplitToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->closeToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->studentsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->generateToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->splitToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->aboutToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->saveFileDialog1 = (gcnew System::Windows::Forms::SaveFileDialog());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			//
			// textBox1
			//
			this->textBox1->Font = (gcnew System::Drawing::Font(L"Consolas", 10.5F));
			this->textBox1->Location = System::Drawing::Point(27, 117);
			this->textBox1->Margin = System::Windows::Forms::Padding(4);
			this->textBox1->Multiline = true;
			this->textBox1->Name = L"textBox1";
			this->textBox1->ScrollBars = System::Windows::Forms::ScrollBars::Both;
			this->textBox1->Size = System::Drawing::Size(812, 411);
			this->textBox1->TabIndex = 2;
			this->textBox1->WordWrap = false;
			//
			// menuStrip1
			//
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^ >(3) {
				this->fileToolStripMenuItem,
				this->studentsToolStripMenuItem,
				this->aboutToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(1038, 28);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			//
			// fileToolStripMenuItem
			//
			this->fileToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^ >(5) {
				this->openToolStripMenuItem,
				this->chooseResultToolStripMenuItem,
				this->saveToolStripMenuItem,
				this->saveSplitToolStripMenuItem,
				this->closeToolStripMenuItem
			});
			this->fileToolStripMenuItem->Name = L"fileToolStripMenuItem";
			this->fileToolStripMenuItem->Size = System::Drawing::Size(46, 24);
			this->fileToolStripMenuItem->Text = L"File";
			//
			// openToolStripMenuItem
			//
			this->openToolStripMenuItem->Name = L"openToolStripMenuItem";
			this->openToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->openToolStripMenuItem->Text = L"Open Students File...";
			this->openToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::openToolStripMenuItem_Click);
			//
			// chooseResultToolStripMenuItem
			//
			this->chooseResultToolStripMenuItem->Name = L"chooseResultToolStripMenuItem";
			this->chooseResultToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->chooseResultToolStripMenuItem->Text = L"Choose Result File...";
			this->chooseResultToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::chooseResultToolStripMenuItem_Click);
			//
			// saveToolStripMenuItem
			//
			this->saveToolStripMenuItem->Name = L"saveToolStripMenuItem";
			this->saveToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->saveToolStripMenuItem->Text = L"Save Data...";
			this->saveToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::saveToolStripMenuItem_Click);
			//
			// saveSplitToolStripMenuItem
			//
			this->saveSplitToolStripMenuItem->Name = L"saveSplitToolStripMenuItem";
			this->saveSplitToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->saveSplitToolStripMenuItem->Text = L"Save Passed && Failed...";
			this->saveSplitToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::saveSplitToolStripMenuItem_Click);
			//
			// closeToolStripMenuItem
			//
			this->closeToolStripMenuItem->Name = L"closeToolStripMenuItem";
			this->closeToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->closeToolStripMenuItem->Text = L"Close";
			this->closeToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::closeToolStripMenuItem_Click);
			//
			// studentsToolStripMenuItem
			//
			this->studentsToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^ >(2) {
				this->generateToolStripMenuItem,
				this->splitToolStripMenuItem
			});
			this->studentsToolStripMenuItem->Name = L"studentsToolStripMenuItem";
			this->studentsToolStripMenuItem->Size = System::Drawing::Size(80, 24);
			this->studentsToolStripMenuItem->Text = L"Students";
			//
			// generateToolStripMenuItem
			//
			this->generateToolStripMenuItem->Name = L"generateToolStripMenuItem";
			this->generateToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->generateToolStripMenuItem->Text = L"Generate 20 Random";
			this->generateToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::generateToolStripMenuItem_Click);
			//
			// splitToolStripMenuItem
			//
			this->splitToolStripMenuItem->Name = L"splitToolStripMenuItem";
			this->splitToolStripMenuItem->Size = System::Drawing::Size(224, 26);
			this->splitToolStripMenuItem->Text = L"Sort && Split";
			this->splitToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::splitToolStripMenuItem_Click);
			//
			// aboutToolStripMenuItem
			//
			this->aboutToolStripMenuItem->Name = L"aboutToolStripMenuItem";
			this->aboutToolStripMenuItem->Size = System::Drawing::Size(64, 24);
			this->aboutToolStripMenuItem->Text = L"About";
			this->aboutToolStripMenuItem->Click += gcnew System::EventHandler(this, &Form1::aboutToolStripMenuItem_Click);
			//
			// button1
			//
			this->button1->Location = System::Drawing::Point(864, 117);
			this->button1->Margin = System::Windows::Forms::Padding(4);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(149, 44);
			this->button1->TabIndex = 3;
			this->button1->Text = L"Open File";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click);
			//
			// button2
			//
			this->button2->Location = System::Drawing::Point(864, 175);
			this->button2->Margin = System::Windows::Forms::Padding(4);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(149, 44);
			this->button2->TabIndex = 4;
			this->button2->Text = L"Sort & Split";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
			//
			// button3
			//
			this->button3->Location = System::Drawing::Point(864, 233);
			this->button3->Margin = System::Windows::Forms::Padding(4);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(149, 44);
			this->button3->TabIndex = 5;
			this->button3->Text = L"Save Data";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &Form1::button3_Click);
			//
			// button4
			//
			this->button4->Location = System::Drawing::Point(864, 291);
			this->button4->Margin = System::Windows::Forms::Padding(4);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(149, 44);
			this->button4->TabIndex = 6;
			this->button4->Text = L"Save Split Files";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &Form1::button4_Click);
			//
			// button5
			//
			this->button5->Location = System::Drawing::Point(864, 485);
			this->button5->Margin = System::Windows::Forms::Padding(4);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(149, 44);
			this->button5->TabIndex = 7;
			this->button5->Text = L"Close";
			this->button5->UseVisualStyleBackColor = true;
			this->button5->Click += gcnew System::EventHandler(this, &Form1::button5_Click);
			//
			// label1
			//
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold));
			this->label1->ForeColor = System::Drawing::Color::DarkBlue;
			this->label1->Location = System::Drawing::Point(27, 48);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(260, 25);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Student Grades Calculator (v1.0)";
			//
			// label2
			//
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(27, 84);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(220, 16);
			this->label2->TabIndex = 8;
			this->label2->Text = L"Result file: (not chosen yet)";
			//
			// comboBox1
			//
			this->comboBox1->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Items->AddRange(gcnew cli::array< System::Object^ >(3) {
				L"Strategy 1 (two new containers)",
				L"Strategy 2 (one new container, erase)",
				L"Optimized (<algorithm>: find_if, copy, erase)"
			});
			this->comboBox1->Location = System::Drawing::Point(560, 48);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(279, 24);
			this->comboBox1->TabIndex = 9;
			this->comboBox1->SelectedIndex = 2;
			//
			// Form1
			//
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1038, 567);
			this->Controls->Add(this->comboBox1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->button5);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Margin = System::Windows::Forms::Padding(4);
			this->Name = L"Form1";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Student Grades Calculator - SD1 v1.0";
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::String^ formatTable(const std::vector<Person>& list)
	{
		std::ostringstream out;
		out << std::left << std::setw(16) << "Name" << std::setw(18) << "Surname"
			<< std::right << std::setw(14) << "Final (Avg.)" << " | "
			<< std::setw(12) << "Final (Med.)" << "\r\n";
		out << std::string(63, '-') << "\r\n";

		for (const Person& p : list)
		{
			out << std::left << std::setw(16) << p.getFirstName()
				<< std::setw(18) << p.getLastName()
				<< std::right << std::fixed << std::setprecision(2)
				<< std::setw(14) << p.finalPoint(1) << " | "
				<< std::setw(12) << p.finalPoint(2) << "\r\n";
		}

		return gcnew System::String(out.str().c_str());
	}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e)
	{
		openFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
		openFileDialog1->DefaultExt = "txt";

		if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
		{
			try
			{
				std::string path = msclr::interop::marshal_as<std::string>(openFileDialog1->FileName);
				*students = readFile(path);
				passedStudents->clear();
				failedStudents->clear();

				sortStudents(*students);
				textBox1->Text = formatTable(*students);
			}
			catch (const std::exception& ex)
			{
				MessageBox::Show("Could not read file: " + gcnew System::String(ex.what()),
					"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	}

	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (students->empty())
		{
			MessageBox::Show("Open a student file or generate random students first.",
				"Information", MessageBoxButtons::OK, MessageBoxIcon::Information);
			return;
		}

		std::vector<Person> working = *students;
		sortStudents(working);
		passedStudents->clear();
		failedStudents->clear();

		int strategy = comboBox1->SelectedIndex + 1;
		if (strategy == 1)
		{
			splitStrategy1(working, *passedStudents, *failedStudents);
		}
		else if (strategy == 2)
		{
			splitStrategy2(working, *failedStudents);
			*passedStudents = working;
		}
		else
		{
			splitOptimized(working, *failedStudents);
			*passedStudents = working;
		}

		textBox1->Text = "=== PASSED (>= 5.00): " + passedStudents->size().ToString() + " ===\r\n"
			+ formatTable(*passedStudents)
			+ "\r\n=== FAILED (< 5.00): " + failedStudents->size().ToString() + " ===\r\n"
			+ formatTable(*failedStudents);
	}

	private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (result_file == "")
		{
			chooseResultToolStripMenuItem_Click(sender, e);
		}

		if (result_file != "")
		{
			System::IO::StreamWriter^ sw = gcnew System::IO::StreamWriter(result_file);
			sw->Write(textBox1->Text);
			sw->Close();

			MessageBox::Show("File saved successfully!", "Information",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
	}

	private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (passedStudents->empty() && failedStudents->empty())
		{
			MessageBox::Show("Click Sort & Split first.", "Information",
				MessageBoxButtons::OK, MessageBoxIcon::Information);
			return;
		}

		saveFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
		saveFileDialog1->DefaultExt = "txt";
		saveFileDialog1->FileName = "passed.txt";
		saveFileDialog1->AddExtension = true;

		if (saveFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
		{
			try
			{
				System::String^ passedManaged = saveFileDialog1->FileName;
				System::String^ folder = System::IO::Path::GetDirectoryName(passedManaged);
				System::String^ failedManaged = System::IO::Path::Combine(folder, "failed.txt");

				writeFile(msclr::interop::marshal_as<std::string>(passedManaged), *passedStudents);
				writeFile(msclr::interop::marshal_as<std::string>(failedManaged), *failedStudents);

				MessageBox::Show("Saved passed.txt and failed.txt!", "Information",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (const std::exception& ex)
			{
				MessageBox::Show("Could not save files: " + gcnew System::String(ex.what()),
					"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	}

	private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e)
	{
		this->Close();
	}

	private: System::Void openToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e)
	{
		button1_Click(sender, e);
	}

	private: System::Void chooseResultToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e)
	{
		saveFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
		saveFileDialog1->DefaultExt = "txt";
		saveFileDialog1->FileName = "results.txt";
		saveFileDialog1->AddExtension = true;

		if (saveFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
		{
			result_file = saveFileDialog1->FileName;
			label2->Text = "Result file: " + result_file;
		}
	}

	private: System::Void saveToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e)
	{
		button3_Click(sender, e);
	}

	private: System::Void saveSplitToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e)
	{
		button4_Click(sender, e);
	}

	private: System::Void closeToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e)
	{
		button5_Click(sender, e);
	}

	private: System::Void generateToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e)
	{
		students->clear();
		for (int i = 0; i < 20; i++)
		{
			students->push_back(randomPerson(5));
		}
		passedStudents->clear();
		failedStudents->clear();

		sortStudents(*students);
		textBox1->Text = formatTable(*students);
	}

	private: System::Void splitToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e)
	{
		button2_Click(sender, e);
	}

	private: System::Void aboutToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e)
	{
		MessageBox::Show(
			"Name: Collins Olanrewaju\n"
			"School: VVK",
			"About",
			MessageBoxButtons::OK,
			MessageBoxIcon::Information
		);
	}
	};
}
