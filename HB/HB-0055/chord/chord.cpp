#include <bits/stdc++.h>
#define ll long long
#define N 100005
using namespace std;

ll gcd(ll a, ll b) { return b ? gcd(b, a%b) : a; }

ll C, T, a, b;

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    cin >> C >> T;
    while (T--)
    {
        cin >> a >> b;
        if (abs(a-b) == 1) cout << a*b << "\n";
        else if (a%b == 0 || b%a == 0) cout << max(a, b) << '\n';
        else
        {
            if (a > b) swap(a, b);
            ll d = b-a, r = 1e18;
            for (ll i = 1; i*i <= d; i++)
            {
                if (d % i == 0)
                {
                    if (d / i >= a) r = min(r, d+d/i);
                    if (i >= a) r = min(r, d+i);
                }
            }
            if (r != 1e18) { cout << r << '\n'; continue; }
            if (a % d == 0) cout << a*b/d << '\n';
            else cout << (a/d+1)*(a/d+2)*d << '\n';
        }
    }
    return 0;
}
/*
g++ chord.cpp -std=c++14 -O2 -Wall -o chord && time ./chord
*/