#include <iostream>
#include <string>

using namespace std;

int main()
{
    // Объявление переменной для хранения имени пользователя
    string userName;
    
    // Запрос имени у пользователя
    cout << "Пожалуйста, введите ваше имя: ";
    getline(cin, userName);
    
    // Проверка, что имя не пустое
    if (userName.empty())
    {
        cout << "Вы не ввели имя! Попробуйте еще раз." << endl;
    }
    else
    {
        // Вывод персонального приветствия
        cout << "Привет, " << userName << "! Рад вас видеть!" << endl;
    }