#include <iostream>
using namespace std;

// заполнение змейкой: чётные строки слева направо, нечётные справа налево
void fill(int a[20][20], int n, int m)
{
    int x = 1;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (i % 2 == 0) a[i][j] = x++;
            else a[i][m - 1 - j] = x++;
}

// вывод таблицей
void print(int a[20][20], int n, int m)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cout << a[i][j] << "\t";
        cout << endl;
    }
}

// седловая точка: минимум в строке и максимум в столбце
void saddle(int a[20][20], int n, int m)
{
    bool found = false;
    cout << "Saddle points:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
        {
            bool ok = true;
            for (int k = 0; k < m; k++)
                if (a[i][k] < a[i][j]) ok = false;
            for (int k = 0; k < n; k++)
                if (a[k][j] > a[i][j]) ok = false;
            if (ok)
            {
                cout << "a[" << i << "][" << j << "] = " << a[i][j] << endl;
                found = true;
            }
        }
    if (!found) cout << "none" << endl;
}

// максимум столбца j
int colMax(int a[20][20], int n, int j)
{
    int mx = a[0][j];
    for (int i = 1; i < n; i++)
        if (a[i][j] > mx) mx = a[i][j];
    return mx;
}

// столбцы по возрастанию максимумов (пузырьком)
void sortColumns(int a[20][20], int n, int m)
{
    for (int p = 0; p < m - 1; p++)
        for (int j = 0; j < m - 1 - p; j++)
            if (colMax(a, n, j) > colMax(a, n, j + 1))
                for (int i = 0; i < n; i++)
                {
                    int t = a[i][j];
                    a[i][j] = a[i][j + 1];
                    a[i][j + 1] = t;
                }
}

// транспонирование в матрицу b размером m x n
void transpose(int a[20][20], int b[20][20], int n, int m)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            b[j][i] = a[i][j];
}

int main()
{
    int a[20][20], b[20][20], n, m;
    cin >> n >> m;                  // вариант 4: 3 6
    if (n < 1 || m < 1 || n > 20 || m > 20)
    {
        cout << "Empty or wrong size" << endl;
        return 0;
    }

    fill(a, n, m);
    cout << "Source matrix:" << endl;
    print(a, n, m);

    saddle(a, n, m);
    print(a, n, m);

    sortColumns(a, n, m);
    cout << "Sorted columns:" << endl;
    print(a, n, m);

    transpose(a, b, n, m);
    cout << "Result (transposed):" << endl;
    print(b, m, n);
    return 0;
}
