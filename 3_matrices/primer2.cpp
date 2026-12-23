#include <iostream>
using namespace std;

int main()
{
    int a[20][20] = {
        { -1, 3, 0, 5 },
        { -2, 4, 7, -8 }
    };
    int n = 2, m = 4;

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
