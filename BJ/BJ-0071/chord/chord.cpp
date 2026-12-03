#include<bits/stdc++.h>
using namespace std;
#define int long long

int a, b;

int calc(int g)
{
    int x = (a + g - 1) / g * g - a;
    return (a + x) * (b + x) / g;
}

void CLEAR();
signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int CASE, T; cin >> CASE >> T;
    while (T--)
    {
        cin >> a >> b;
        CLEAR();
        int d = abs(a - b), res = a * b / __gcd(a, b);
        for (int g = 1; g * g <= d; g++) if (d / g * g == d)
            res = min(res, calc(g)), res = min(res, calc(d / g));
        cout << res << '\n';
    }
    return 0;
}

void CLEAR()
{
    ;
}
