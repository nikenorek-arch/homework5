#include<iostream>
#include<windows.h>
#include <cstdlib>
#include <ctime>

int main(){

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    srand(time(NULL));

    const int C = 3;
    const int R = 6;
    int arr[C][R] = {0};
    int min[2] = {0};
    int max[2] = {0};

    // заполняю массив случайными числами от 0 до 99
    for (auto& i : arr){
        for (auto& j : i) j = rand() % 100;
    }

    //ищу наименьшее и наибольшее
    for (size_t  i = 0; i < C; i++){
        for (size_t  j = 0; j < R; j++){
            if (arr[min[0]][min[1]] >= arr[i][j]) {
                min[0] = i;
                min[1] = j;
            }
            if (arr[max[0]][max[1]] <= arr[i][j]) {
                max[0] = i;
                max[1] = j;
            }
        }
    }

    //вывожу результат
    std::cout << "Массив: " << std::endl;
    for(auto& i : arr){
        for(auto j : i){
            std::cout << j << "\t";
        }
        std::cout << std::endl;
    }
    std::cout << "Индекс минимального элемента: " << min[0] << " " << min[1] << std::endl;
    std::cout << "Индекс максимального элемента: " << max[0] << " " << max[1] << std::endl;

}
