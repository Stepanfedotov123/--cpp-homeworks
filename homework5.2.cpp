#include <iostream>
using namespace std;

int main()
{
    int balls;
    
    cout << "Введите количество баллов: ";
    cin >> balls;
    
    if (balls >= 0 && balls <= 40) {
        cout << "Оценка: Неудовлетворительно" << endl;
    }
    else if (balls > 40 && balls <= 60) {
        cout << "Оценка: Удовлетворительно" << endl;
    }
    else if (balls > 60 && balls <= 80) {
        cout << "Оценка: Хорошо" << endl;
    }
    else if (balls > 80 && balls <= 100) {
        cout << "Оценка: Отлично" << endl;
    }
    else {
        cout << "Ошибка: введите баллы от 0 до 100" << endl;
    }
    
    return 0;
}