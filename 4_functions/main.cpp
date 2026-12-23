#include <iostream>
using namespace std;

bool perfect(int x)
{
    int s = 0;
    for (int d = 1; d < x; d++)
        if (x % d == 0) s += d;
    return x > 0 && s == x;
}

int main()
{
    int a[100], n, k = 0;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 1; i < n - 1; i++)
        if (perfect(a[i]) && a[i - 1] % 2 != 0 && a[i + 1] % 2 != 0) k++;

    cout << k;
    return 0;
}
