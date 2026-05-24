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
    
    //вывожу массив
    for (int i = 0; i < N; i++){
        std::cout << arr[i] << (i < N-1 ? ", " : "");
    }

}
