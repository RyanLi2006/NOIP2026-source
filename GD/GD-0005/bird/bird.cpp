
#include <iostream>
#include <vector>
#include <set>
using namespace std;

#define MAXN 5005
#define MOD 1000000007ll

using ll = long long;

int Tid, t;

ll qpow(ll b, ll p)
{
    ll r = 1;
    while (p)
    {
        if (p & 1)
        {
            r = r * b % MOD;
        }
        b = b * b % MOD;
        p >>= 1;
    }
    return r;
}

int n;
ll P;

ll pw[MAXN], spw[MAXN];

int a[MAXN];

ll f[MAXN][MAXN];

ll g[MAXN];

ll pf[MAXN], ipf[MAXN];

namespace DBF
{
    ll res = 0;

    set<vector<int>> st;

    void dfs(vector<int> p)
    {
        if (st.count(p))
        {
            return;
        }
        st.insert(p);
        ll cur = 1;
        for (int v : p)
        {
            cur = cur * pw[v] % MOD;
        }
        res = (res + cur) % MOD;
        for (int x = 1; x <= n; x++)
        {
            for (int l = 1; l <= x; l++)
            {
                for (int r = x; r <= n; r++)
                {
                    vector<int> q = p;
                    for (int i = l - 1; i < r; i++)
                    {
                        q[i] = x;
                    }
                    dfs(q);
                }
            }
        }
    }
}

void solve()
{
    cin >> n >> P;
    pw[0] = 1;
    spw[0] = 1;
    bool a0 = true, a1 = true;
    for (int i = 1; i <= n; i++)
    {
        pw[i] = pw[i - 1] * P % MOD;
        spw[i] = (spw[i - 1] + pw[i]) % MOD;
        cin >> a[i];
        a0 &= a[i] == 0;
        a1 &= a[i] == i;
    }
    if (!a1 && !a0)
    {
        DBF::res = 0;
        DBF::st.clear();
        DBF::dfs(vector<int>(a + 1, a + n + 1));
        cout << DBF::res << '\n';
        return;
    }
    pf[0] = ipf[0] = 1;
    for (int i = 1; i <= n; i++)
    {
        pf[i] = pf[i - 1] * pw[a[i]] % MOD;
        ipf[i] = qpow(pf[i], MOD - 2);
    }

    f[0][0] = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int k = i; k; k--)
        {
            f[i][k] = f[i - 1][k - 1] * pw[i - k] % MOD; // no 1
            for (int l = k + 1; l <= i; l++) // first 1: l
            {
                ll mul = f[l - 2][k - 1] * pw[l - k] % MOD;
                f[i][k] = (f[i][k] + mul * f[i][l]) % MOD;
            }
            // clog << i << ' ' << k << ' ' << f[i][k] << endl;
        }
        { // no 1
            ll mul = 0;
            for (int j = 1; j <= i; j++)
            {
                mul = (mul + pw[j]) % MOD;
            }
            f[i][0] = mul * f[i - 1][0] % MOD * pw[i - 1] % MOD;
        }
        for (int k = 2; k <= i; k++) // first 1: k
        {
            ll mul = (spw[k - 1] + MOD - 1) % MOD;
            ll tmp = mul * f[k - 2][0] % MOD * pw[k - 1] % MOD;
            f[i][0] = (f[i][0] + tmp * f[i][k]) % MOD;
        }
        // clog << i << " 0 " << f[i][0] << endl;
    }
    if (a1)
    {
        cout << f[n][0] << '\n';
        return;
    }
    g[0] = 1;
    for (int i = 1; i <= n; i++)
    {
        g[i] = g[i - 1];
        // clog << g[i] << ' ';
        for (int j = 1; j <= i; j++)
        {
            g[i] = (g[i] + g[max(0, j - 2)] * f[i - j + 1][0] % MOD * qpow(pw[j - 1], i - j + 1)) % MOD;
            // clog << g[i] << ' ';
        }
        // clog << g[i] << endl;
    }
    // clog << f[n][0] << '\n';
    cout << g[n] << '\n';
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> Tid >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
