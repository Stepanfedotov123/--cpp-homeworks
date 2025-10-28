#include <iostream>
using namespace std;

int main() {
    int number;
    
    cout << "Введите число: ";
    cin >> number;
    
    int square = number * number;
    int cube = number * number * number;
    
    cout << "Квадрат: " << square << endl;
    cout << "Куб: " << cube << endl;
    
    return 0;
}