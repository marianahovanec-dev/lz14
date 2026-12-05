<img width="746" height="36" alt="image" src="https://github.com/user-attachments/assets/58d63446-84e2-4a8a-93c6-fa9e0500424c" />

# Коди програми
## Конструктор форми
```
MyForm(void)
{
    InitializeComponent();
    srand(time(0)); // ініціалізація генератора випадкових чисел, щоб числа щоразу були різні
}
```
## Оголошення стеку та функція виводу
```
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
```
## Кнопка «Додати елементи до стеку»
```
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
```
## Кнопка «Видалити елемент»
```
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
```
## Кнопка «Обчислити»
```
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
```
<img width="803" height="513" alt="image" src="https://github.com/user-attachments/assets/91179852-f045-438c-9f7a-93b627c944f7" />
<img width="841" height="512" alt="image" src="https://github.com/user-attachments/assets/26c3e69a-e066-4025-857f-46ed4e863c6d" />
<img width="885" height="513" alt="image" src="https://github.com/user-attachments/assets/291709ee-1167-4213-98bf-1c5ad69d727e" />


