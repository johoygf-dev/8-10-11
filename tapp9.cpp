#include <iostream>
#include <vector>
#include <random>
#include <iomanip>
#include <algorithm>

using namespace std;

struct Stats {
    long long comparisons = 0;
    long long swaps = 0;
};

Stats bubbleSort(vector<int> a) {
    Stats st;
    int n = a.size();
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++) {
            st.comparisons++;
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
                st.swaps++;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
    return st;
}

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

Stats insertionSort(vector<int> a) {
    Stats st;
    int n = a.size();
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0) {
            st.comparisons++;
            if (a[j] > key) {
                a[j + 1] = a[j]; // сдвиг считаем как перестановку/обмен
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
    mt19937 rng(42); // фиксированный seed для воспроизводимости
    uniform_int_distribution<int> dist(-10000, 10000);

    cout << left << setw(8) << "N"
         << setw(16) << "Algorithm"
         << setw(16) << "Comparisons"
         << setw(16) << "Swaps/Shifts" << '\n';
    cout << string(56, '-') << '\n';

    for (int n : sizes) {
        vector<int> base(n);
        for (int i = 0; i < n; i++) base[i] = dist(rng);

        Stats b = bubbleSort(base);
        Stats s = selectionSort(base);
        Stats ins = insertionSort(base);

        cout << left << setw(8) << n << setw(16) << "Bubble"    << setw(16) << b.comparisons   << setw(16) << b.swaps   << '\n';
        cout << left << setw(8) << n << setw(16) << "Selection" << setw(16) << s.comparisons   << setw(16) << s.swaps   << '\n';
        cout << left << setw(8) << n << setw(16) << "Insertion" << setw(16) << ins.comparisons << setw(16) << ins.swaps << '\n';
        cout << string(56, '-') << '\n';
    }

    return 0;
}