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

    std::cout << "Массив до сортировки: ";
    for (auto i : arr) std::cout << i << " ";
    
    for (size_t i = 0; i < N - 1; i++){
        bool swapFlag = false;
        for (size_t j = 0; j < N - 1 - i; j++){
            if (arr[j] < arr[j+1]){
                std::swap(arr[j], arr[j+1]);
                swapFlag = true;
            }
        }
        if (!swapFlag) break;
    }

    std::cout << std::endl;
    std::cout << "Массив после сортировки: ";
    for (auto i : arr) std::cout << i << " ";

}
