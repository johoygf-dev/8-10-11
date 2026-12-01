#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
#include <cstdlib>
using namespace std;

// Коробочка для двух счётчиков
struct Stats {
    long long comparisons = 0; // сравнения
    long long swaps = 0;       // обмены
};
//сортировка пузырьком (Bubble Sort) с оптимизацией;
Stats bubbleSort(vector<int> a) {
    Stats st;
    int n = a.size();

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++) {
            st.comparisons++;// <-- КУДА ВСТАВИТЬ st.comparisons++; ?
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
                st.swaps++;// <-- КУДА ВСТАВИТЬ st.swaps++; ?
                swapped = true;
            }
        }
        if (!swapped) break;
    }
    return st;
}
// 2. Сортировка выбором: ищем минимум и ставим его на место i
Stats selectionSort(vector<int> a) {
    Stats st;
    int n = a.size();
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++) {
            st.comparisons++;
            if (a[j] < a[minIdx]) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            swap(a[i], a[minIdx]);
            st.swaps++;
        }
    }
    return st;
}

// 3. Сортировка вставками: вставляем каждый элемент на своё место слева
Stats insertionSort(vector<int> a) {
    Stats st;
    int n = a.size();
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0) {
            st.comparisons++;
            if (a[j] > key) {
                a[j + 1] = a[j]; // сдвигаем элемент вправо
                st.swaps++;
                j--;
            } else {
                break;
            }
        }
        a[j + 1] = key;
    }
    return st;
}
int main() {
    vector<int> sizes = {100, 1000, 5000};

    cout << left << setw(8) << "N"
         << setw(14) << "Algorithm"
         << setw(16) << "Comparisons"
         << setw(16) << "Swaps" << '\n';
    cout << "------------------------------------------------------\n";

    for (int n : sizes) {
        vector<int> base(n);
        for (int i = 0; i < n; i++) {
            base[i] = rand() % 10000; // случайное число от 0 до 9999
        }

        Stats b = bubbleSort(base);
        Stats s = selectionSort(base);
        Stats ins = insertionSort(base);

        cout << left << setw(8) << n << setw(14) << "Bubble"    << setw(16) << b.comparisons   << setw(16) << b.swaps   << '\n';
        cout << left << setw(8) << n << setw(14) << "Selection" << setw(16) << s.comparisons   << setw(16) << s.swaps   << '\n';
        cout << left << setw(8) << n << setw(14) << "Insertion" << setw(16) << ins.comparisons << setw(16) << ins.swaps << '\n';
        cout << "------------------------------------------------------\n";
    }

    return 0;
}
//сортировка выбором (Selection Sort);
//сортировка вставками (Insertion Sort).
//Для каждого алгоритма:
//подсчитайте количество сравнений и обменов;
//постройте таблицу для массивов размеров N = 100, 1000, 5000.