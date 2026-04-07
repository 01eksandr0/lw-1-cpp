// Зв'язки: TextString : IDigitAnalyzer; TextContainer агрегує колекцію TextString.

using TextModel;

var doc = new TextContainer();
doc.AddLine(new TextString("Рядок без цифр"));
doc.AddLine(new TextString("Число 42 і ще 7"));
doc.AddLine(new TextString("12345"));

Console.WriteLine($"Рядків у тексті: {doc.LineCount}");
Console.WriteLine($"Усього символів: {doc.TotalCharCount()}");
Console.WriteLine($"Відсоток цифр у тексті: {doc.DigitPercentageInText():F2}%");

var longest = doc.LargestLine();
if (longest is not null)
{
    Console.WriteLine($"Найдовший рядок: \"{longest.Text}\"");
}

Console.WriteLine();
Console.WriteLine("--- Другий об'єкт-текст ---");
var notes = new TextContainer();
notes.AddLine(new TextString("a"));
notes.AddLine(new TextString("bb"));
notes.AddLine(new TextString("ccc"));
Console.WriteLine($"Після додавання 3 рядків: {notes.LineCount} рядків");
notes.RemoveLineAt(1);
Console.WriteLine($"Після видалення рядка з індексом 1: {notes.LineCount} рядків");
Console.WriteLine($"Рядок 0: \"{notes.LineAt(0).Text}\"");

notes.Clear();
Console.WriteLine($"Після очищення: {notes.LineCount} рядків, символів: {notes.TotalCharCount()}");
