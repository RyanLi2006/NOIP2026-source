#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll a, b;

ll lcm(ll x, ll y)
{
    return x / __gcd(x, y) * y;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int c, t;   cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        if (a > b)  swap(a, b);
        ll dif = b - a;

        ll ans = 1e18;
        for (int x = 0; x <= dif; x++)
        {
            ans = min(ans, lcm(a+x, b+x));
        }
        cout << ans << '\n';
    }

    return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
