#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

struct Student {
    string surname;
    string name;
    int age;
    double avg;
};

void printStudents(const vector<Student>& students) { 
     for (int i = 0; i < students.size(); i++) {
        cout << students[i].surname << " " << students[i].name
             << " | Age: " << students[i].age
             << " | Avg: " << students[i].avg << '\n';
    }
    cout << "-------------------\n";
}
int main() {
    vector<Student> students = {
        {"Ivanov", "Petr", 19, 4.5},
        {"Petrov", "Alexey", 18, 4.8},
        {"Ivanov", "Anton", 19, 4.2},
        {"Sidorov", "Maxim", 18, 4.5}
    };

   // сортирует студентов по среднему баллу (по убыванию); 
 sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
 return a.avg > b.avg;
 });
 printStudents(students);
// сортирует по фамилии (по алфавиту), при равенстве — по имени;
sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
    if (a.surname != b.surname) {
        return a.surname < b.surname; // если фамилии разные — по алфавиту
    }
    return a.name < b.name;           // если одинаковые — по имени
 });
 printStudents(students);

//сортирует по возрасту, а при равенстве — по среднему баллу (по убыванию)
sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
    if (a.age != b.age) {
        return a.age < b.age; // если фамилии разные — по алфавиту
    }
    return a.avg > b.avg;           // если одинаковые — по имени
 });
 printStudents(students);
//vivod

  
    return 0;
}
