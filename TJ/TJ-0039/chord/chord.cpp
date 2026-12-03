// pwd: big#Surprise@26
#include <bits/stdc++.h>
#define int long long
using namespace std;

int C, T;
int a, b;

void solve()
{
    cin >> a >> b; // 398999 1198999
    if (a > b) swap(a, b);
    int c = b - a, d; // 800000
    if (c == 0)
    {
        cout << a << '\n';
        return;
    }
    if (c >= a)
    {
        d = 1e18;
        for (int i = 1; i * i <= c; i++)
        {
            if (c % i == 0)
            {
                if (i >= a)
                {
                    d = min(d, i);
                }
                if (c / i >= a)
                {
                    d = min(d, c / i);
                }
            }
        }
    }
    else
    {
        if (a % c == 0)
        {
            d = a;
        }
        else
        {
            d = a / c;
            d++;
            d *= c;
        }
    }
    int c2 = d - a;
    a += c2, b += c2;
    cout << a * b / (int)__gcd(a, b) << '\n';
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> C >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}