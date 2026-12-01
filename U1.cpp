#include <iostream>

int main() {
// я хз почему он не выводит русский нормально
setlocale(LC_ALL, "RU");

std::cout << "All is okay\n";
std::cout << "Yes\n";
std::cout <<"Приыет";

/*
ну типо многострочный комент.)
std::cin >>
*/

int number = 67;
std::cout << number <<'\n';



    return 0;
}