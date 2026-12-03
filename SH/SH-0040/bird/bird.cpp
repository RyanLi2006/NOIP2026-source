#include<bits/stdc++.h>
using namespace std;
using itn = int;
using ll = int64_t;
#define endl '\n'
#define file "bird"
const int _MAXN = 1<<23;
char _val[_MAXN], *_st=_val, *_ed=_val;
inline char _getch(void)
{
    if (_st == _ed) _st = _val, _ed = _val + fread(_val, 1, _MAXN, stdin);
    return *(_st++);
}
template<typename T> inline void read(T &d)
{
    T x = 0; char ch;
    do ch = _getch(); while (isspace(ch));
    do x = x * 10 + ch - '0', ch = _getch(); while (isdigit(ch));
    d = x;
}
const int maxn = 85, maxp = maxn*maxn;
const ll p = 1e9+7;
ll f[maxn][maxn][maxn]/*l,r,k*/, dp[maxn], dq[maxn];
int a[maxn], b[maxn]; ll pw[maxp];
bitset<1<<18> vis;
int main(void)
{
    #ifndef NO_FREOPEN
    (void)!freopen(file ".in", "r", stdin);
    (void)!freopen(file ".out", "w", stdout);
    #endif
    cin.tie(nullptr)->sync_with_stdio(false);
    int c, t; read(c); read(t);
    while (t--)
    {
        int n, q; read(n); read(q);
        int i;
        for (i=1; i<=n; i++) read(a[i]);
        pw[0] = 1;
        for (i=1; i<maxn; i++) pw[i] = pw[i-1] * q % p;
        #ifndef EBUGDEBUG
        if (n > 6)
        #else
        if (true)
        #endif
        {
            int l, r, k, j;
            fill(dp, dp+n+1, 1); fill(dq, dq+n+1, 1);
            for (l=1; l<=n; l++)
            {
                for (k=1; k<=n; k++)
                {
                    for (r=l; r<=n; r++)
                    {
                        dq[r] = 0;
                        dp[r] = dp[r-1] * pw[k] % p;
                        int u, v;
                        for (u=l; u<=r; u++)
                        {
                            for (v=u; v<=r; v++)
                            {
                                if (v == k) continue;
                                ll nw = f[u][r][v];
                                dp[r] = (dp[r] + dp[u-1] * nw) % p;
                                dq[r] = (dq[r] + dp[u-1] * nw) % p;
                            }
                        }
                    }
                    for (r=l; r<=n; r++) f[l][r][k] = (dp[r] - dq[r] + p) % p;
                }
            }
            for (i=1; i<=n; i++)
            {
                dp[i] = dp[i-1] * pw[a[i]] % p;
                for (j=1; j<=i; j++)
                {
                    for (k=j; k<=i; k++)
                        dp[i] = (dp[i] + dp[j-1] * (ll)f[j][i][k]) % p;
                }
            }
            cout << dp[n] << endl;
            continue;
        }
        queue<int> Q; vis.reset();
        int msk = 0;
        for (i=n; i; i--) msk = msk * 8 + a[i];
        Q.push(msk); vis.set(msk);
        ll ans = 0;
        while (not Q.empty())
        {
            int l, r, k, w;
            int u = Q.front(); Q.pop();
            for (i=1; i<=n; i++) a[i] = u&7, u >>= 3;
            int tot = 0;
            for (i=1; i<=n; i++) tot += a[i];
            ans += pw[tot]; ans %= p;
            for (l=1; l<=n; l++)
            {
                for (r=l; r<=n; r++)
                {
                    for (k=r+1; k<=n; k++) b[k] = a[k];
                    for (k=l; k<=r; k++)
                    {
                        msk = 0;
                        for (w=l; w<=r; w++) b[w] = k;
                        for (w=n; w; w--) msk = msk * 8 + b[w];
                        if (not vis[msk]) vis.set(msk), Q.push(msk);
                    }
                }
                b[l] = a[l];
            }
        }
        cout << ans << endl;
    }
}
