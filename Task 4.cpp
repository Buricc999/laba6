#include <iostream>
using namespace std;
int learningCost(int courses, int price = 30, int fee = 5)
{
	if (courses < 0)
		return -1;
	else if (courses >= 4)
		return courses * price;
	else
		return courses * price + fee;
}
int main()
{
	setlocale(LC_ALL, "Russian");
	int courses;
	cout << "Введите количество курсов\n";
	cin >> courses;
	cout << "Стоимость обучения: " << learningCost(courses);
}