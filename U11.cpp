#include <iostream>

using namespace std;

int main(){

    int n;
    cin >> n;
    int sum=0, a=0;
    while (n > 0) {
        sum += n % 10;               // Берём последнюю цифру (4, потом 3, 2, 1)
        n /= 10;   
    if (int digit % 2==0)
    sum++;
       else  
        a++  ;              // Отрезаем последнюю цифру
    }

cout << sum << '\n'<< a ;

return 0;
}