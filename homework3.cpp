#include <iostream>
using namespace std;

int main()
{
    double summ;
    cout << "Введите сумму в рублях: ";
    cin >> summ;
    int dollar = 85;
    int euro = 100;
    cout << "В долларах: " << summ / dollar << endl;
    cout << "В евро: " << summ / euro;
    return 0;
}