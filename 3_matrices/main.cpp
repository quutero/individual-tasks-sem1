#include <iostream>
using namespace std;

int main()
{
    int a[20][20], n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> a[i][j];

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
