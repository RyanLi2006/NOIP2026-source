#include<bits/stdc++.h>
#define M 500005
#define int long long
using namespace std;
int n, q, a[M], x[M], pre[M], L[M][31], R[M][31];
int Calc(int b, int ps, int r, int dir)
{
    int lb = ps, rb = ps;
    auto qr = [&]()
    {
        int Ps = upper_bound(x + 1, x + n + 1, r + x[rb]) - x - 1;
        return b + pre[Ps] - pre[rb];
    };
    auto ql = [&]()
    {
        int Ps = lower_bound(x + 1, x + n + 1, x[lb] - r) - x;
        return b + pre[lb - 1] - pre[Ps - 1];
    };
    int cc = 0;
    while(1)
    {
        int olb = lb, orb = rb;
        // cout << lb << ' ' << rb << ' ' << dir << ' ' << r << endl;
        if(dir == 0)
        {
            if(rb == n) return b;
            int w = __lg(b);
            if(w > 30) return qr();
            int nps = R[rb + 1][w];
            if(nps == n + 1) return qr();
            if(x[nps] - x[rb] > r) return qr();
            b += pre[nps - 1] - pre[rb];
            r -= x[nps] - x[rb];
            if(b >= a[nps])
            {
                b += a[nps];
                rb = nps;
                cc = 0;
                continue;
            }
            rb = nps - 1;
            r -= x[nps] - x[lb];
            if(r < 0) return b;
            dir = 1;
            if(rb == orb) cc++;
            else cc = 0;
        }
        else
        {
            if(lb == 1) return b;
            int w = __lg(b);
            if(w > 30) return ql();
            int nps = L[lb - 1][w];
            if(nps == 0) return ql();
            if(x[lb] - x[nps] > r) return ql();
            b += pre[lb - 1] - pre[nps];
            r -= x[lb] - x[nps];
            if(b >= a[nps])
            {
                b += a[nps];
                lb = nps;
                cc = 0;
                continue;
            }
            lb = nps + 1;
            r -= x[rb] - x[nps];
            if(r < 0) return b;
            dir = 0;
            if(lb == olb) cc++;
            else cc = 0;
        }
        if(cc == 2) return b;
    }
}
int calc(int b, int y, int r)
{
    int ps = lower_bound(x + 1, x + n + 1, y) - x;
    if(ps > n) return b;
    r -= (x[ps] - y);
    if(r < 0) return b;
    if(a[ps] <= b)
    {
        b += a[ps];
        return Calc(b, ps, r, 0);
    }
    if(ps == 1) return b;
    r -= (x[ps] - x[ps - 1]);
    if(r < 0) return b;
    if(a[ps - 1] <= b)
    {
        b += a[ps - 1];
        return Calc(b, ps - 1, r, 1);
    }
    return b;
}
void solve()
{
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i], pre[i] = pre[i - 1] + a[i];
    for(int i = 1; i <= n; i++) cin >> x[i];
    for(int i = 1; i <= n; i++)
    {
        for(int j = 0; j <= 30; j++) L[i][j] = L[i - 1][j];
        int lim = __lg(a[i]);
        for(int j = 0; j <= lim; j++) L[i][j] = i;
    }
    for(int j = 0; j <= 30; j++) R[n + 1][j] = n + 1;
    for(int i = n; i >= 1; i--)
    {
        for(int j = 0; j <= 30; j++) R[i][j] = R[i + 1][j];
        int lim = __lg(a[i]);
        for(int j = 0; j <= lim; j++) R[i][j] = i;
    }
    for(int i = 1; i <= q; i++)
    {
        int b, y, r;
        cin >> b >> y >> r;
        cout << calc(b, y, r) << " \n"[i == q];
    }
}
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    // T = 53;
    while(T--) solve();
    /*
    cin >> n >> q;
    cout << n << ' ' << q << '\n';
    for(int i = 1; i <= n; i++) cin >> a[i], cout << a[i] << ' ';
    cout << '\n';
    for(int i = 1; i <= n; i++) cin >> x[i], cout << x[i] << ' ';
    for(int i = 1, b, y, r; i <= q; i++)
    {
        cin >> b >> y >> r;
        cout << b << ' ' << y << ' ' << r << '\n';
    }*/
    return 0;
}
