#include <bits/stdc++.h>
using namespace std;
long long c, T, a, b, mn;

long long ceil(long long a, long long b)
{
    return (a + b - 1) / b * b; 
}

long long sum(long long a, long long b)
{
    return a * b / __gcd(a, b);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0ll), cout.tie(0ll);
    cin >> c >> T;
    for (long long t = 0; t < T; t++)
    {
        cin >> a >> b;
        if (a > b)
        {
            swap(a, b);
        }
        if (a == b || a == 1)
        {
            cout << b << "\n";
            continue;
        }
        long long k = b - a;
        if (16 <= c && c <= 18)
        {
            cout << min(sum(ceil(a, 1), ceil(b, 1)), sum(ceil(a, k), ceil(b, k))) << "\n";
            continue;
        }
        mn = LONG_LONG_MAX;
        for (int i = 1; i <= k; i++)
        {
            if (k % i)
            {
                continue;
            }
            mn = min(mn, sum(ceil(a, i), ceil(b, i)));
        }
        cout << mn << endl;
    }
    return 0;
}
//09:16 
//  90pts That's good.
//  NOIP2026 of Xmc
//  T1 90 T2 0 T3 0 T4 0
//  Going to the second problem.

//11:34
//  106pts So far so good.
//  NOIP2026 of Xmc
//  T1 90 T2 16 T3 0 T4 0
//  Going to the third problem.

//12:11
//  106pts T3 is so difficult!
//  NOIP2026 of Xmc
//  T1 90 T2 16 T3 0 T4 0
//  I hope the fourth problem is easy.

//12:29
//  106pts I can't finish the last two problems.
//  NOIP2026 of Xmc
//  T1 90 T2 16 T3 0 T4 0
//  I have only 106pts.