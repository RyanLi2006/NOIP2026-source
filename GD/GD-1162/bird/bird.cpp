# include <bits/stdc++.h>

using namespace std;

using ll = long long;
using ld = long double;

static const int N = 5e3 + 5;
static const ll MOD = 1e9 + 7;
ll c, T, n, p, a[N], pm[N], l[N], r[N], col[N], ans;
map <pair <ll, ll>, bool> mp;

inline ll fpow (ll bs, ll pw = MOD - 2)
{ ll ret = 1; bs %= MOD; pw %= (MOD - 1); while (pw) { if (pw & 1) { ret = ret * bs % MOD; } bs = bs * bs % MOD; pw >>= 1; } return ret; }

inline pair <ll, ll> hsh ()
{
    ll ret1 = 0, ret2 = 0;
    for (int i = 0; i < n; i++)
    {
        ret1 = ((ret1 * (1331ll)) + (col[i + 1])) % MOD;
        ret2 = ((ret2 * (13331ll)) + (col[i + 1])) % MOD;
    }
    return {ret1, ret2};
}

inline void dfs (int cur)
{
    if (cur > n)
    {
        for (int i = 1; i <= n; i++) { col[i] = a[i]; }
        for (int i = 1; i <= n; i++) 
        { 
            for (int j = l[i]; j <= r[i]; j++) 
            { 
                col[j] = pm[i]; 
            } 
        }
        if (!mp.count (hsh ()))
        {
            ll sm = 0;
            for (int i = 1; i <= n; i++)
            {
                sm += col[i];
            }
            ans = (ans + fpow (p, sm)) % MOD;
            mp[hsh ()] = 1;
        }
        return ;
    }
    for (int i = 1; i <= pm[cur]; i++)
    {
        for (int j = pm[cur]; j <= n; j++)
        {
            l[cur] = i;
            r[cur] = j;
            dfs (cur + 1);
        }
    }
    l[cur] = 0;
    r[cur] = 0;
    dfs (cur + 1);
    return ;
}

inline void solve ()
{
    mp.clear ();
    bool flg = 1;
    cin >> n >> p; for (int i = 1; i <= n; i++) { cin >> a[i]; pm[i] = i; flg &= (a[i] == 0); }
    if (n <= 3) { ans = 0; do { dfs (1); } while (next_permutation (pm + 1, pm + n + 1)); }
    cout << ans << "\n";
}

signed main ()
{
    freopen ("bird.in", "r", stdin);
    freopen ("bird.out", "w", stdout);
    ios :: sync_with_stdio (0);
    cin.tie (nullptr), cout.tie (nullptr);

    cin >> c >> T;
    while (T --)
    {
        solve ();
    }

    return 0;
}