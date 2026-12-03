#include<bits/stdc++.h>
using namespace std;
#define int long long

const int nr = 5e3 + 10;
const int mod = 1e9 + 7;
int n, p, a[nr];

int qpow(int x, int k)
{
    int res = 1;
    while (k)
    {
        if (k & 1) res *= x, res %= mod;
        x *= x, x %= mod;
        k >>= 1;
    }
    return res;
}

namespace N6
{
    int res, b[nr], dir[nr];

    struct fenwick
    {
        int c[nr];
        void build() { for (int i = 1; i <= n; i++) c[i] = 0; }
        int lowbit(int x) { return x & -x; }
        void add(int x, int k) { while (x <= n) c[x] += k, x += lowbit(x); }
        void upd(int l, int r, int k) { if (l > r) swap(l, r); add(l, k), add(r + 1, -k); }
        int query(int x) { int res = 0; while (x) res += c[x], x -= lowbit(x); return res; }
    } bt;

    void dfs(int x)
    {
        if (x > n)
        {
            bt.build(); for (int i = 1; i <= n; i++) dir[i] = 0;
            for (int i = 1; i <= n; i++)
                if (a[i] != b[i]) dir[i] = b[i], bt.upd(i, dir[i], 1);
            while (true)
            {
                bool flag = false;
                for (int i = 1; i <= n; i++)
                    if (!dir[i] && bt.query(i))
                    {
                        if (!b[i]) return;
                        flag = true, dir[i] = b[i], bt.upd(i, dir[i], 1);
                        break;
                    }
                if (!flag) break;
            }
            for (int i = 1; i <= n; i++) if (dir[i] > i)
                for (int j = i + 1; j <= dir[i]; j++)
                    if (dir[j] <= i) return;
            int sum = 0;
            for (int i = 1; i <= n; i++) sum += b[i];
            res += qpow(p, sum), res %= mod;
            return;
        }
        if (!a[x]) b[x] = 0, dfs(x + 1);
        for (int i = 1; i <= n; i++) b[x] = i, dfs(x + 1);
    }

    void solve()
    {
        res = 0, dfs(1);
        cout << res << '\n';
    }
}

namespace N500
{
    int f[nr];

    void add(int &x, int y)
    { x += y, x >= mod ? x -= mod : 0; }

    void solve()
    {
        for (int i = 1; i <= n; i++) f[i] = 0;
        f[0] = 1;
        for (int i = 1; i <= n; i++)
        {
            add(f[i], f[i - 1] * qpow(p, a[i]) % mod);
            for (int l = 1; l <= i; l++)
                for (int x = l; x <= i; x++) if (a[l] != x && a[i] != x || l == x && a[i] != x || i == x && a[l] != x)
                    add(f[i], f[l - 1] * qpow(p, x * (i - l + 1)) % mod);
        }
        cout << f[n] << '\n';
    }
}

void CLEAR();
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int CASE, T; cin >> CASE >> T;
    while (T--)
    {
        cin >> n >> p;
        CLEAR();
        for (int i = 1; i <= n; i++) cin >> a[i];
        if (CASE <= 2) N6::solve();
        else if (CASE <= 19) N500::solve();
    }
    return 0;
}

void CLEAR()
{
    ;
}
