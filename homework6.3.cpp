#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str1, str2;
    
    cout << "Введите первую строку: ";
    cin >> str1;
    
    cout << "Введите вторую строку: ";
    cin >> str2;
    
    string result = str1 + str2;
    
    cout << "Результат: " << result << endl;
    
    return 0;
}