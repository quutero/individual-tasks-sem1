#include <iostream>
using namespace std;

int main()
{
    int n, m;
    double a, b, p = 1, s = 0, f = 1, t = 2;
    cin >> n >> m >> a >> b;

    for (int k = 1; k <= n; k++)
    {
        f *= k;           // k!
        t *= 2;           // 2^(k+1)
        p *= f + t;
    }

    f = 24;               // 4!
    for (int i = 1; i <= m; i++)
    {
        f *= i + 4;       // (i+4)!
        s += f;
    }

    cout << a * (1 / (b * p) + s);
    return 0;
}
