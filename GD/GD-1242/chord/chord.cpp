#include <bits/stdc++.h>
using namespace std;
#define int long long
#define gc() getchar()
inline int rd()
{
    int res = 0, f = 1;
    signed c = gc();
    for(; !isdigit(c); c = gc()) if(c == '-') f = -1;
    for(; isdigit(c); c = gc()) res = res * 10 + (c ^ 48);
    return res * f;
}
#define rep(i, l, r) for(int i = (l); i <= (r); i++)
#define urep(i, r, l) for(int i = (r); i >= (l); i--)
constexpr int mod = 998244353, inf = 0x3f3f3f3f3f3f3f3f, _ = 200005;

int c, t, a, b;

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    c = rd(), t = rd();
    while(t--)
    {
        a = rd(), b = rd();
        if(a > b) swap(a, b);
        int s = b - a;
        if(s == 0) {cout << a << "\n"; continue;}
        int ans = inf, g, x;
        rep(gg, 1, sqrt(s))
            if(s % gg == 0)
            {
                g = gg;
                x = -a % g;
                if(x < 0) x = g + x;
                ans = min(ans, (a + x) / g * (b + x));

                g = s / gg;
                x = -a % g;
                if(x < 0) x = g + x;
                ans = min(ans, (a + x) / g * (b + x));
            }
        cout << ans << "\n";
    }
    return 0;
}