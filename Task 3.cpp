#include <iostream>
using namespace std;
int badge(int completed, int required)
{
    if (completed < 0 || required <= 0)
    {
        return -1;
    }
    else if (completed >= required)
        return 1;

    return 0;
}
int badge(int completed, int required, int examPassed)
{
    if (completed < 0 || required <= 0 || (examPassed != 1 && examPassed != 0))
        return -1;
    else if (completed >= required && examPassed == 1)
        return 1;
       
    return 0;

}
int main()
{
    setlocale(LC_ALL, "Russian");
    int completed, required, examPassed;
    cout << "Введите completed, required, examPassed\n";
    cin >> completed >> required >> examPassed;
    cout << "Результат badge(int completed, int required): " << badge(completed, required) << "\n";
    cout << "Результат badge(int completed, int required, int examPassed): " << badge(completed, required, examPassed);




    
}
