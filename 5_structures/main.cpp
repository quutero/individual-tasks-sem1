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
    STUDENT s[100];
    int n, c[6] = { 0 };
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> s[i].fam >> s[i].name >> s[i].otch >> s[i].group;
        int low = 5;
        for (int j = 0; j < 5; j++)
        {
            cin >> s[i].marks[j];
            if (s[i].marks[j] < low) low = s[i].marks[j];
        }
        c[low]++;
    }

    for (int m = 5; m >= 2; m--)
        cout << m << ": " << c[m] * 100.0 / n << "%" << endl;
    return 0;
}
