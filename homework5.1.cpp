#include <iostream>
using namespace std;

int main()
{
    int num1, num2;
    
    cout << "Введите первое число: ";
    cin >> num1;
    
    cout << "Введите второе число: ";
    cin >> num2;
    
    int result_and = num1 & num2;
    int result_or = num1 | num2;
    int result_xor = num1 ^ num2;
    
    cout << "Результат побитового AND: " << result_and << endl;
    cout << "Результат побитового OR: " << result_or << endl;
    cout << "Результат побитового XOR: " << result_xor << endl;
    
    return 0;
}