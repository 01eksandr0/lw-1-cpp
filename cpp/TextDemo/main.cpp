#include "TextContainer.h"
#include "TextString.h"

#include <iomanip>
#include <iostream>

int main() {
    using textmodel::TextContainer;
    using textmodel::TextString;

    TextContainer doc;
    doc.AddLine(TextString("Рядок без цифр"));
    doc.AddLine(TextString("Число 42 і ще 7"));
    doc.AddLine(TextString("12345"));

    std::cout << "Рядків у тексті: " << doc.LineCount() << "\n";
    std::cout << "Усього символів: " << doc.TotalCharCount() << "\n";
    std::cout << "Відсоток цифр у тексті: " << std::fixed << std::setprecision(2)
              << doc.DigitPercentageInText() << "%\n";

    const auto longest = doc.LargestLine();
    if (longest.has_value()) {
        std::cout << "Найдовший рядок: \"" << longest->Text() << "\"\n";
    }

    std::cout << "\n--- Другий об'єкт-текст ---\n";
    TextContainer notes;
    notes.AddLine(TextString("a"));
    notes.AddLine(TextString("bb"));
    notes.AddLine(TextString("ccc"));
    std::cout << "Після додавання 3 рядків: " << notes.LineCount() << " рядків\n";
    notes.RemoveLineAt(1);
    std::cout << "Після видалення рядка з індексом 1: " << notes.LineCount() << " рядків\n";
    std::cout << "Рядок 0: \"" << notes.LineAt(0).Text() << "\"\n";

    notes.Clear();
    std::cout << "Після очищення: " << notes.LineCount() << " рядків, символів: " << notes.TotalCharCount() << "\n";

    return 0;
}
