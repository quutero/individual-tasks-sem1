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
        { "Андреев", "Павел", "Ильич", "ИТ15", { 5, 5, 5, 5, 5 } },
        { "Белова", "Ольга", "Игоревна", "ИТ15", { 5, 5, 5, 5, 5 } },
        { "Волков", "Артем", "Юрьевич", "ИТ15", { 4, 4, 4, 4, 4 } },
        { "Громова", "Дарья", "Львовна", "ИТ15", { 4, 5, 5, 5, 5 } },
        { "Дьяков", "Егор", "Петрович", "ИТ15", { 3, 3, 3, 3, 3 } }
    };
    int n = 5, c[6] = { 0 };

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
