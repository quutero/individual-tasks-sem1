#include <iostream>
using namespace std;

struct STUDENT
{
    char fam[30], name[30], otch[30];
    char group[10];
    int marks[5];
};

int main()
{
    STUDENT s[100] = {
        { "Иванов", "Иван", "Иванович", "ИТ15", { 5, 5, 5, 5, 5 } },
        { "Петров", "Петр", "Петрович", "ИТ15", { 4, 5, 4, 5, 5 } },
        { "Сидоров", "Илья", "Олегович", "ИТ15", { 3, 4, 5, 4, 5 } },
        { "Орлова", "Анна", "Сергеевна", "ИТ15", { 2, 3, 4, 5, 5 } }
    };
    int n = 4, c[6] = { 0 };

    for (int i = 0; i < n; i++)
    {
        int low = 5;
        for (int j = 0; j < 5; j++)
            if (s[i].marks[j] < low) low = s[i].marks[j];
        c[low]++;
    }

    for (int m = 5; m >= 2; m--)
        cout << m << ": " << c[m] * 100.0 / n << "%" << endl;
    return 0;
}
