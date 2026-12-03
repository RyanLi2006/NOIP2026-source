#include <bits/stdc++.h>
#define frw(i) freopen(i".in", "r", stdin); freopen(i".out", "w", stdout);
#define ll long long
using namespace std;
int n;
ll p;
int a[5005];
int t;
set<ll> res;
void dfs(int u, const vector<int> &f, vector<int> d)
{
    if (u == int(f.size()))
    {
        ll t = 0;
        ll b = 1;
        for (int i = 1; i <= n; i ++)
        {
            t += b * d[i];
            b *= (n + 1);
        }
        res.insert(t);
    }
    else
    {
        int ind = f[u];
        dfs(u + 1, f, d);
        for (int i = 1; i <= ind; i ++)
        {
            for (int j = ind; j <= n; j ++)
            {
                vector<int> nd = d;
                for (int k = i; k <= j; k ++)
                {
                    nd[k] = ind;
                }
                dfs(u + 1, f, nd);
            }
        }
    }
}
const ll mod = 1e9 + 7;
ll qpow(ll a, ll b)
{
    ll ans = 1;
    while (b)
    {
        if (b & 1) ans = ans * a % mod;
        b >>= 1;
        a = a * a % mod;
    }
    return ans;
}
int c;
int main()
{
    frw("bird")
    cin >> c >> t;
    while (t --)
    {
        cin >> n >> p;
        res.clear();
        for (int i = 1; i <= n; i ++)
        {
            cin >> a[i];
        }
        vector<int> f;
        for (int i = 1; i <= n; i ++) f.push_back(i);
        do
        {
            vector<int> d(n + 1);
            for (int i = 1; i <= n; i ++) d[i] = a[i];
            dfs(0, f, d);
        } while (next_permutation(f.begin(), f.end()));
        ll ans = 0;
        for (int i: res)
        {
            int mi = 0;
            for (int j = 1; j <= n; j ++)
            {
                mi += i % (n + 1);
                i /= (n + 1);
            }
            ans = (ans + qpow(p, mi)) % mod;
        }
        cout << ans << "\n";
    }
    return 0;
}