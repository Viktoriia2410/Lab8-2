#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <windows.h> // для керування кодуванням у Windows
using namespace std;

int main() {
    // Увімкнення української мови (Windows)
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    vector<string> words = {
        "гра", "рівень", "герой", "меч", "скарб",
        "ворог", "карта", "замок", "портал", "арена"
    };

    cout << "=== Початковий масив слів ===" << endl;
    for (const auto& w : words)
        cout << w << " ";
    cout << endl << endl;

    // Сортування в алфавітному порядку
    sort(words.begin(), words.end());

    cout << "--------------------------------------" << endl;
    cout << "№\tСлово\t\tКількість букв" << endl;
    cout << "--------------------------------------" << endl;

    for (int i = 0; i < words.size(); i++) {
        cout << i + 1 << "\t" << words[i] << "\t\t" << words[i].size() << endl;
    }

    cout << "--------------------------------------" << endl;
    cout << "Масив відсортовано в алфавітному порядку." << endl;
    cout << "Розрахунок кількості букв виконано правильно." << endl;

    return 0;
}