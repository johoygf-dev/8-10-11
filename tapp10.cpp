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
    for (const auto& st : students) {
        cout << st.surname << " " << st.name
             << " | Age: " << st.age
             << " | Avg: " << st.avg << '\n';
    }
    cout << '\n';
}

int main() {
    vector<Student> students = {
        {"Ivanov", "Petr", 19, 4.5},
        {"Petrov", "Alexey", 18, 4.8},
        {"Ivanov", "Anton", 19, 4.2},
        {"Sidorov", "Maxim", 18, 4.5},
        {"Smirnov", "Dmitry", 20, 4.9}
    };

    // 1. По среднему баллу (по убыванию)
    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        return a.avg > b.avg;
    });
    cout << "1. By avg (descending):\n";
    printStudents(students);

    // 2. По фамилии (по алфавиту), при равенстве — по имени
    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        if (a.surname != b.surname) {
            return a.surname < b.surname;
        }
        return a.name < b.name;
    });
    cout << "2. By surname, then name:\n";
    printStudents(students);

    // 3. По возрасту (по возрастанию), при равенстве — по среднему баллу (по убыванию)
    sort(students.begin(), students.end(), [](const Student& a, const Student& b) {
        if (a.age != b.age) {
            return a.age < b.age;
        }
        return a.avg > b.avg;
    });
    cout << "3. By age, then avg (descending):\n";
    printStudents(students);

    return 0;
}