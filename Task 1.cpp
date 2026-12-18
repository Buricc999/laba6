#include <iostream>
#include <clocale>
using namespace std;
int courseResult(int test, int project)
{
    if ((test >= 0 && test <= 100) && (project >= 0 && project <= 100))
    {
        return (40*test + 60*project) / 100;
    }
    else
    {
        return -1;
    }
}

int main()
{
    setlocale(LC_ALL, "Russian");
    int test, project;
    cout << "Введите тесты и проекты";
    cin >> test >> project;
    cout << "Итог: " << courseResult(test, project);

}


