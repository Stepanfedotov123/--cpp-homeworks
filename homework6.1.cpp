#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 5;
    int arr[SIZE];
    
    // Инициализация генератора случайных чисел
    srand(time(0));
    
    // Заполнение массива случайными числами от 1 до 10
    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 10 + 1;
    }
    
    // Вывод исходного массива
    cout << "Элементы массива:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    // Поиск максимального элемента
    int max = arr[0];
    for (int i = 1; i < SIZE; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    
    // Вывод результата
    cout << "Максимальный элемент: " << max << endl;
    
    return 0;
}