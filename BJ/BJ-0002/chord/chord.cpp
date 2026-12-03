#include <bits/stdc++.h>
#include <cassert>

typedef long long ll;
typedef unsigned long long ull;
typedef unsigned int uint;
typedef double lf;

namespace FastIO
{
    const int MAXSIZE = 1 << 20;
    char buf[MAXSIZE], *p1, *p2;
    #define gc (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, MAXSIZE, stdin), p1 == p2) ? EOF : *p1++)
    template <typename T>
    inline void read(T &x)
    {
        x = 0; char ch = gc; bool f = 0;
        while (ch < '0' || ch > '9') { if (ch == '-') f = 1; ch = gc; }
        while (ch >= '0' && ch <= '9') x = x * 10 + (ch ^ 48), ch = gc;
        if (f) x = -x;
    }
} using FastIO::read;

using namespace std;

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    int cid, T; read(cid), read(T);
    while (T--)
    {
        ll a, b; read(a), read(b);
        if (a == b) { cout << a << "\n"; continue; }
        if (a > b) swap(a, b);
        ll x = b - a, ans = a * b;
        for (int g = 1; g * g <= x; g++) if (x % g == 0)
        {
            ll t = (a + g - 1) / g * g - a;
            ans = min(ans, (a + t) * (b + t) / g);
            ll _g = x / g;
            t = (a + _g - 1) / _g * _g - a;
            ans = min(ans, (a + t) * (b + t) / _g);
        }
        cout << ans << "\n";
    }
    return 0;
}