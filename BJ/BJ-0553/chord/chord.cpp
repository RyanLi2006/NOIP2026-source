#include <bits/stdc++.h>
#define ll long long
// #define endl "\n"
using namespace std;
ll C, T, a, b;
ll mng(ll x, ll y)
{
    ll mn = 1e18;
    for (ll i = 1; i * i <= y; i++)
    {
        if (y % i == 0 && i >= x) mn = min(mn, i);
        if (y % i == 0 && y / i >= x) mn = min(mn, y / i);
    }
    return mn;
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> C >> T;
    while (T--)
    {
        cin >> a >> b;
        if (a == b)
        {
            cout << a << endl;
            continue;
        }
        if (a > b) swap(a, b);
        ll x = a, y = b - a;
        if (x <= y) x = mng(x, y);
        else x = (x + y - 1) / y * y;
        a = x, b = x + y;
        cout << a * b / __gcd(a, b) << endl;
    }
    return 0;
}
