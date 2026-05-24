#include<iostream>
#include<windows.h>
#include <cstdlib>
#include <ctime>

int main(){

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    srand(time(NULL));

    const int N = 10;
    int arr[N] = {0};
    for (auto& i : arr) i = rand() % 100;       // заполняю массив случайными числами от 0 до 99
    int max = arr[0];
    int min = arr[0];

    //ищу наименьшее и наибольшее
    for (auto x : arr){
        if (min >= x) min = x;
        if (max <= x) max = x;
    }

    //вывожу результат
    std::cout << "Массив: ";
    for (auto i : arr) std::cout << i << " ";
    std::cout << std::endl;
    std::cout << "Минимальный элемент: " << min << std::endl;
    std::cout << "Максимальный элемент: " << max << std::endl;
}
