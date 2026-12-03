#include <bits/stdc++.h>
#define mod 1000000007
#define fi first
#define se second
#define ll long long
#define ull unsigned ll
#define pii pair<int, int>
using namespace std;
#define file(s) freopen(#s".in", "r", stdin), freopen(#s".out", "w", stdout)
template<typename T1, typename T2> inline bool ckmax(T1 &x, T2 y) {return x < y && (x = y, true);}
template<typename T1, typename T2> inline bool ckmin(T1 &x, T2 y) {return y < x && (x = y, true);}
int cas, T;
inline void Add(int &x, int y) {(x += y) >= mod && (x -= mod);}
inline void Sub(int &x, int y) {(x -= y) < 0 && (x += mod);}
inline int add(int x, int y) {return (x += y) >= mod ? x - mod : x;}
inline int sub(int x, int y) {return (x -= y) < 0 ? x + mod : x;}
inline int qpow(int x, int k) {int res = 1; for (; k; k >>= 1, x = 1ll * x * x % mod) k & 1 && (res = 1ll * res * x % mod); return res;}
namespace brute
{
#define N 7
    queue<int> q;
    bool mp[117649];
    int n, p, _a[N], a[N];
    inline int hsh()
    {
        int x = 0;
        for (int i = 1; i <= n; ++ i) x = x * 7 + a[i];
        return x;
    }
    inline void main()
    {
        cin >> n >> p;
        for (int i = 1; i <= n; ++ i) cin >> a[i];
        memset(mp, 0x00, sizeof mp);
        int S = hsh(), ans = 0; mp[S] = true, q.push(S);
        for (int cur, l, r, x, nxt, sum; !q.empty();)
        {
            cur = q.front(), q.pop(), sum = 0;
            for (int i = n; i; -- i) _a[i] = cur % 7, cur /= 7, sum += _a[i];
            Add(ans, qpow(p, sum));
            for (l = 1, r, x; l <= n; ++ l)
                for (r = l; r <= n; ++ r)
                    for (x = l; x <= r; ++ x)
                    {
                        memcpy(a + 1, _a + 1, n << 2);
                        fill(a + l, a + r + 1, x), nxt = hsh();
                        if (!mp[nxt]) mp[nxt] = true, q.push(nxt);
                    }
        }
        cout << ans << '\n';
    }
#undef N
}
namespace Task1
{
#define N 5005
    int n, p, f[N], g[N], h[N], pw[N * N];
    inline int S(int n, int m)
    {
        if (p == 1) return n;
        return 1ll * sub(pw[(n + 1) * m], pw[m]) * qpow(sub(pw[m], 1), mod - 2) % mod;
    }
    inline int calc(int len, int p, int coef)
    {
        g[0] = 1;
        for (int i = 1, j, t; i <= len; ++ i)
        {
            g[i] = 1ll * g[i - 1] * coef % mod;
            for (j = 1; j <= i; ++ j)
            {
                t = f[j];
                if (i - j + 1 <= p && i >= p) Sub(t, pw[(p - (i - j + 1) + 1) * j]);
                Add(g[i], 1ll * g[i - j] * t % mod * pw[(i - j) * j] % mod);
            }
        }
        return g[len];
    }
    inline void main()
    {
        cin >> n >> p, pw[0] = 1;
        for (int i = 1, x; i <= n; ++ i) cin >> x;
        for (int i = 1; i <= n * n + n; ++ i) pw[i] = 1ll * pw[i - 1] * p % mod;
        f[1] = p;
        for (int i = 2, j, x, y, coef = p; i <= n; ++ i)
        {
            for (f[i] = 0, j = 1; j <= i; ++ j)
                Add(f[i], 1ll * pw[j << 1] * calc(i - 2, j - 1, pw[j - 1]) % mod * pw[i - 2] % mod);
            // cerr << f[i] << '\n';
        }
        cout << calc(n, 0, 1) << '\n';
    }
#undef N
}
signed main()
{
    file(bird);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    for (cin >> cas >> T; T --;)
    {
        if (cas <= 2) brute::main();
        else if (cas >= 4 && cas <= 5 || cas == 10 || cas >= 12 && cas <= 13 || cas >= 20 && cas <= 21) Task1::main();
    }
    return 0;
}