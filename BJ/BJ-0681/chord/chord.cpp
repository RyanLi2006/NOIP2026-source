#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;

int ceil(int a, int b)
{
    return (a + b - 1) / b;
}

void slove()
{
    int a, b;
    cin >> a >> b;
    if (a < b)
        swap(a, b);
    if (a == b)
    {
        cout << a << '\n';
        return;
    }
    while (a / b > 1)
    {
        if (a % b == 0)
        {
            cout << max(a, b) << '\n';
            return;
        }
        int d = a / b;
        for (int i = 30; i >= 0; i--)
        {
            int j = 1 << i;
            if (a % b == 0)
                break;
            if ((a + j) / (b + j) >= d)
                a += j, b += j;
        }
        if (a % b != 0 && a / b >= d)
            a++, b++;
        if (a % b == 0)
        {
            cout << max(a, b) << '\n';
            return;
        }
    }
    int d = ceil(b, a - b);
    int p = (a - b) * d, q = (a - b) * (d + 1);
    cout << p / __gcd(p, q) * q << '\n';
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--)
        slove();
    return 0;
}

/*
//freopen("chrod.in", r, "stdin");
//freopen("chrod.ans", 'w', stdin);
*/