#include <bits/stdc++.h>
#define ll long long
#define N 500005
#define pii pair<ll,ll>
#define fi first
#define se second
using namespace std;

ll rd() {ll x=0,f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();return x*f;}

int C, T, n, q, a[N], p[N], k[N];
ll s[N];
pii g[N];

ll sol1(ll b, ll x, ll t)
{
    t -= p[1] - x;
    if (t < 0 || b < a[1]) return b;
    b += a[1];
    ll x1 = upper_bound(p+1, p+1+n, x+t) - p - 1;
    if (x+t >= p[n]) x1 = n;
    ll x2 = lower_bound(g+1, g+1+n, make_pair(s[1]-b,x1)) - g - 1;
    ll minp = n+1;
    for (int i = 1; i <= x2; i++) minp = min(minp, g[i].se);
    // cout << b << ' ' << x1 << " " << x2 << " " << minp << '\n';
    if (g[1].fi >= s[1]-b || minp > x1) return b+s[x1]-a[1];
    return b+s[minp-1]-a[1];
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0);
    C = rd(), T = rd();
    while (T--)
    {
        n = rd(), q = rd();
        int maxn = 0;
        for (int i = 1; i <= n; i++) a[i] = rd(), maxn = max(maxn, a[i]), s[i] = s[i-1]+a[i];
        for (int i = 1; i <= n; i++) p[i] = rd();
        // for (int i = 1; i <= n; i++) s[i] = s[i-1]+a[i], g[i] = {s[i-1]-a[i],i};
        // sort(g+1, g+1+n);
        // for (int i = 1; i <= n; i++) cout << '|' << s[i] << ' ' << g[i].fi << ',' << g[i].se << '\n';
        // ll cnt = 0;
        while (q--)
        {
            ll b = rd(), x = rd(), t = rd(), f = 1, v = 0, m1 = n, m2 = 1;
            // if (x < p[1]) { cout << sol1(b, x, t) << ' '; continue; }
            ll xx = lower_bound(p+1, p+1+n, x) - p;
            if (x > p[n]) { cout << b << ' '; continue; }

            for (int i = 1; i <= n; i++) k[i] = 0;
            // cout << xx << " " << p[xx]-x << "----\n";

            if (p[xx] - x <= t) t -= p[xx] - x;
            else { cout << b << ' '; continue; }
            if (a[xx] <= b) b += a[xx], k[xx] = 1;
            else v++, f = -1;

            // cout << xx << "------\n";
            while (1)
            {
                m1 = min(m1, xx), m2 = max(m2, xx);
                if (b >= maxn)
                {
                    ll to = p[xx] + t*f, tt = -1;
                    if (f == 1)
                    {
                        if (to >= p[n]) tt = n;
                        else tt = upper_bound(p+1, p+1+n, to) - p - 1;
                        if (tt > m2) b += s[tt] - s[m2];
                    }
                    else
                    {
                        tt = lower_bound(p+1, p+1+n, to) - p;
                        if (tt < m1) b += s[m1-1] - s[tt-1];
                    }
                    // cout << m1 << ',' << m2 << ',' << to << "," << tt << ',' << f << "---" << t << '\n';
                    break;
                }
                ll to = xx + f, d = abs(p[to] - p[xx]);
                if (d > t || v > 1 || to < 1 || to > n) break;
                t -= d;
                if (!k[to])
                {
                    if (a[to] <= b) b += a[to], k[to] = 1, v = 0;
                    else f = -f, v++;
                }
                xx = to;
            }
            cout << b << ' ';
            // cout << b << '\n';
        }
        // cerr << cnt << '\n';
        cout << '\n';
    }
    return 0;
}
/*
g++ brave.cpp -std=c++14 -O2 -Wall -o brave && time ./brave
0 1
6 6
1 1 2 1 1 1
-6 -4 -2 0 2 4
1 -1 4
1 -1 5
1 -1 6
1 -1 1000
1 -1 1000
2 -1 1000
*/