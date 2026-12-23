#include <iostream>
using namespace std;

int main()
{
    int a[20][20] = {
        { 1, -2, 0 },
        { 4, 5, -6 },
        { -7, 8, 9 }
    };
    int n = 3, m = 3;

    for (int j = 0; j < m; j++)
    {
        int k = 0;
        for (int i = 0; i < n; i++)
            if (a[i][j] > 0) k++;
        a[0][j] = k;
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }
    return 0;
}
