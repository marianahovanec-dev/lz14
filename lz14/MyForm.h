#pragma once
#include <cstdlib> // для rand() і srand()
#include <ctime>   // для time()

namespace lz14 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			srand(time(0)); // ініціалізація генератора випадкових чисел, щоб числа щоразу були різні
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ textBox1;
	protected:
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Label^ label3;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(101, 100);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 20);
			this->textBox1->TabIndex = 0;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->ForeColor = System::Drawing::Color::Firebrick;
			this->label1->Location = System::Drawing::Point(207, 103);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(107, 13);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Кількість елементів";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::Color::Firebrick;
			this->label2->Location = System::Drawing::Point(393, 136);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(70, 13);
			this->label2->TabIndex = 2;
			this->label2->Text = L"Вміст стека:";
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->Location = System::Drawing::Point(469, 130);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(200, 186);
			this->listBox1->TabIndex = 3;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(125, 181);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(160, 23);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Додати елементи до стеку";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(125, 241);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(160, 23);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Видалити елемент";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(125, 293);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(160, 23);
			this->button3->TabIndex = 6;
			this->button3->Text = L"Обчислити";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
			this->label3->Location = System::Drawing::Point(207, 49);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(372, 13);
			this->label3->TabIndex = 7;
			this->label3->Text = L"15. Створити стек цілих чисел. Обчислити суму двоцифрових елементів.";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::Highlight;
			this->ClientSize = System::Drawing::Size(802, 481);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->textBox1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		System::Collections::Generic::Stack<int> myStack1; // оголошення стеку цілих чисел

		// виводить вміст стеку в listBox1 (зверху вершина стеку)
		void ShowStack()
		{
			listBox1->Items->Clear();                      // очищаємо список
			for each (int value in myStack1)               // перебираємо стек від вершини до дна
			{
				listBox1->Items->Add(value.ToString());    // додаємо кожен елемент у список
			}
			if (myStack1.Count == 0)                       // якщо стек порожній
				listBox1->Items->Add("Стек порожній");
		}

	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		int size;
		// перевіряємо, чи введено коректне число
		if (!Int32::TryParse(textBox1->Text, size) || size <= 0)
		{
			MessageBox::Show("Введіть коректний розмір стека (ціле число > 0)");
			return;
		}
		if (myStack1.Count >= size)                  // стек уже заповнений
		{
			MessageBox::Show("Досягнуто ліміт чисел");
			return;
		}
		while (myStack1.Count < size)                // доки елементів менше, ніж потрібно
		{
			int randomValue = rand() % 100;          // випадкове число від 0 до 99
			myStack1.Push(randomValue);              // Push: додаємо на вершину стеку
		}
		ShowStack();                                 // виводимо стек на форму
	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	if (myStack1.Count > 0)                      // Count: кількість елементів у стеку
	{
		int removed = myStack1.Pop();            // Pop: видаляє і повертає вершину стеку
		ShowStack();                             // оновлюємо вивід
		MessageBox::Show("Видалено елемент: " + removed.ToString());
	}
	else
	{
		ShowStack();                             // покаже "Стек порожній"
	}
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	if (myStack1.Count == 0)
	{
		MessageBox::Show("Стек порожній, спочатку додайте елементи");
		return;
	}
	int sum = 0;                                 // сума двоцифрових елементів
	for each (int value in myStack1)             // проходимо всі елементи стеку
	{
		int absVal = Math::Abs(value);
		if (absVal >= 10 && absVal <= 99)        // якщо елемент двоцифровий
			sum += value;                        // додаємо його до суми
	}
	MessageBox::Show("Сума двоцифрових елементів стеку: " + sum.ToString());
}
};
}
