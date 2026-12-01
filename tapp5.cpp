#include <iostream>
#include <string>
#include <sstream>

using namespace std;

int main() {
    setlocale(LC_ALL, ""); // Включаем поддержку русского языка в консоли

    wstring s;
    wcout << L"Введите строку: ";
    getline(wcin, s);

    // 1. Количество слов и 2. Самое длинное слово (как в примере из методички)
    wistringstream iss(s);
    wstring word;
    wstring longest = L"";
    int wordCount = 0;

    while (iss >> word) {
        wordCount++;
        if (word.length() > longest.length()) {
            longest = word;
        }
    }

    wcout << L"Количество слов: " << wordCount << L"\n";
    wcout << L"Самое длинное слово: " << longest << L"\n";

    // 3. Удаление всех гласных (русских и латинских)
    wstring vowels = L"aeiouyAEIOUYаеёиоуыэюяАЕЁИОУЫЭЮЯ";
    wstring noVowels = L"";

    for (int i = 0; i < s.length(); i++) {
        // Если символа s[i] нет в строке гласных (find вернул string::npos)
        if (vowels.find(s[i]) == wstring::npos) {
            noVowels += s[i];
        }
    }
    wcout << L"Без гласных: " << noVowels << L"\n";

    // 4. Проверка на палиндром (без учёта регистра и пробелов)
    wstring clean = L"";
    for (int i = 0; i < s.length(); i++) {
        if (s[i] != L' ') {
            clean += towlower(s[i]); // переводим в нижний регистр
        }
    }

    bool isPalindrome = true;
    int n = clean.length();
    for (int i = 0; i < n / 2; i++) {
        if (clean[i] != clean[n - 1 - i]) {
            isPalindrome = false;
            break;
        }
    }

    if (isPalindrome) {
        wcout << L"Палиндром: Да\n";
    } else {
        wcout << L"Палиндром: Нет\n";
    }

    return 0;
}