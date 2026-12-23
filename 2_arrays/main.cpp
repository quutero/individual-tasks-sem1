#include <iostream>
using namespace std;

int main()
{
    int a[100], n;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> a[i];

    // а)
    int sa = 0;
    for (int i = 0; i < n; i++)
    {
        int x = a[i], s = 0;
        if (x < 0) x = -x;
        for (int d = 1; d <= x; d += 2)
            if (x % d == 0) s += d;
        if (s > 20) sa += a[i];
    }

    // б)
    int first = -1, last = -1, sb = 0;
    for (int i = 0; i < n; i++)
        if (a[i] < 0)
        {
            if (first == -1) first = i;
            last = i;
        }
    for (int i = first + 1; i < last; i++)
        sb += a[i];

    cout << sa << endl << sb;
    return 0;
}
