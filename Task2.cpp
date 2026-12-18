#include <clocale>
#include <iostream>
using namespace std;
bool addBonus(int& score, int bonus)
{
    if (score + bonus <= 100 && bonus > 0)
    {
        score = score + bonus;
        return true;
    }
    else
    {
        return false;
    }
}
int main()
{
    setlocale(LC_ALL, "Russian");
    int score, bonus;
    cout << "Введите score, bonus";
    cin >> score >> bonus;
    if (score < 0 || score > 100)
    {
        cout << "Ошибка ввода\n";
        return 1;
    }
    addBonus(score, bonus);
    cout << "Итоговая оценка: " << score;

}


