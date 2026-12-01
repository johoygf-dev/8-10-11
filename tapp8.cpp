#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <unordered_set>

using namespace std;

void printVector(const vector<string>& v) {
    for (const auto& s : v) {
        cout << s << " ";
    }
    cout << '\n';
}

int main() {
    vector<string> words = {"banana", "apple", "kiwi", "cherry", "apple", "pear", "kiwi", "fig"};

    // 1. Строка максимальной длины
    string longest = "";
    for (const auto& w : words) {
        if (w.length() > longest.length()) {
            longest = w;
        }
    }
    cout << "Max length string: " << longest << " (" << longest.length() << ")\n\n";

    // 2. Сортировка по алфавиту (работаем с копией, чтобы не портить исходный порядок)
    vector<string> byAlpha = words;
    sort(byAlpha.begin(), byAlpha.end());
    cout << "Alphabetical: ";
    printVector(byAlpha);

    // 3. Сортировка по длине, при равной длине — по алфавиту
    vector<string> byLength = words;
    sort(byLength.begin(), byLength.end(), [](const string& a, const string& b) {
        if (a.length() != b.length()) {
            return a.length() < b.length();
        }
        return a < b;
    });
    cout << "By length, then alpha: ";
    printVector(byLength);

    // 4. Удаление дубликатов с сохранением порядка первого вхождения
    vector<string> uniqueWords;
    unordered_set<string> seen;
    for (const auto& w : words) {
        if (seen.insert(w).second) { // true, если элемента ещё не было в set
            uniqueWords.push_back(w);
        }
    }
    cout << "Without duplicates: ";
    printVector(uniqueWords);

    return 0;
}