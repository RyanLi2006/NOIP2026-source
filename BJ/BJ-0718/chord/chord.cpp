#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >>t;
    while (t--)
    {
        ll a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (ll(b / a) * a == b)
        {
            cout << b << "\n";
            continue;
        }
        if (b - a > a)
        {
            int k = floor((b - a) / a);
            while ((b - a) % k) k--;
            cout << b + (b - a) / k - a << "\n";
            continue;
        }
        ll x = (b - a - a % (b - a)) % (b - a);
        cout << (a + x) / __gcd(a + x, b + x) * (b + x) << "\n";
    }
}