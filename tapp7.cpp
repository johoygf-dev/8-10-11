#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <cmath>

using namespace std;

int main() {
    srand(time(0));

    int N, T;
    cout << "Enter N and T: ";
    cin >> N >> T;

    vector<int> v;
    // 1. Заполнение случайными числами от -50 до 50
    for (int i = 0; i < N; i++) {
        int x = rand() % 101 - 50;
        v.push_back(x);
        cout << x << " ";
    }
    cout << "\n";

    // 2. Удаляем элементы, модуль которых меньше T (оставляем те, где |x| >= T)
    vector<int> temp;
    for (int i = 0; i < v.size(); i++) {
        if (abs(v[i]) >= T) {
            temp.push_back(v[i]);
        }
    }
    v = temp; // заменяем исходный вектор отфильтрованным

    // 3. Чётные и нечётные
    int even = 0;
    int odd = 0;
    for (int i = 0; i < v.size(); i++) {
        if (v[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    // 4. Реверс вручную (меняем местами элементы с краёв)
    int n = v.size();
    for (int i = 0; i < n / 2; i++) {
        int buf = v[i];
        v[i] = v[n - 1 - i];
        v[n - 1 - i] = buf;
    }

    cout << "Result: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << "\nEven: " << even << ", Odd: " << odd << "\n";

    return 0;
}