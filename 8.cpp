#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
int main()
{
     vector<string> words = {"banana", "apple", "kiwi", "cherry", "apple", "pear"};
//Находит строку максимальной длинны
string longest = ""; // наше слово
 
for (int i = 0; i < words.size(); i++) {
    if ( longest.length() < words[i].length() ) {
        longest = words[i]; // нашли самого длинного
    }
}cout<<longest <<'\n';
//сортирует строки по алфавиту
vector<string> byAlpha = words;
sort(byAlpha.begin(), byAlpha.end());
for(int i=0; i<byAlpha.size(); i++)
{ 
    cout<<byAlpha[i]<<" ";
}
cout << '\n';
// сортирует строки по длине  (по возрастанию), при равной длине — по алфавиту;
vector<string> byLength = words;
sort(byLength.begin(), byLength.end(), [](const string& a, const string& b) {
    if (a.length() != b.length()) {
        return a.length() < b.length(); // 1) если длины разные: короче — значит раньше
    }
    return a < b;     // 2) если длины равны: раньше по алфавиту
});
for(int i=0; i<byLength.size(); i++)
{
    cout<<byLength[i]<<" ";
}
cout << '\n';
//удаляет дубликаты строк, сохранив порядок первого вхождения.
vector<string> uniqueWords;
for (int i = 0; i < words.size(); i++) {
    // find ищет words[i] в uniqueWords. Если НЕ нашёл — возвращает uniqueWords.end()
    if (find(uniqueWords.begin(), uniqueWords.end(), words[i]) == uniqueWords.end()) {
        uniqueWords.push_back(words[i]);
    }
}
for( int i=0; i < uniqueWords.size(); i++ ) {
cout << uniqueWords[i] << " ";
}
cout << '\n';
return 0;
}