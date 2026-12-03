#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define ull unsigned long long
using namespace std;
namespace usr
{
    const ll mod = 1e9 + 7;
    ll cnt[250005], L[250005], R[250005];
    set<vector<ll> > mp;
    vector<ll> a;
    ll n, p;
    void dfs(vector<ll> v)
    {
        if (mp.count(v)) return ;
        mp.insert(v);
        for (int l = 1; l <= n; l++)
        {
            for (int r = l; r <= n; r++)
            {
                for (int k = l; k <= r; k++)
                {
                        vector<ll> t(v);
                    for (int d = l; d <= r; d++)
                    {
                        t[d - 1] = k;
                    }
                    dfs(t);
                }
            }
        }
    }
    void solve(ll cas)
    {
        mp.clear();
        memset(cnt, 0, sizeof cnt);
        cin >> n >> p;
        a.resize(n);
        for (auto &x : a) cin >> x;
        dfs(a);
        for (auto &v : mp)
        {
            ll s = 0;
            for (auto &x : v) s += x;
            cnt[s]++;
        }
        ll ans = 0, t = 1;
        for (int i = 0; i <= n * n; i++)
        {
            (ans += cnt[i] * t % mod) %= mod;
            (t *= p) %= mod;
        }
        cout << ans << '\n';
    }
    void main()
    {
        freopen("bird.in", "r", stdin);
        freopen("bird.out", "w", stdout);
        ios::sync_with_stdio(0);
        cin.tie(0); cout.tie(0);

        ll T = 1, cas = 0;
        cin >> cas;
        cin >> T;
        while (T--) 
        {
            solve(cas);
        }
    }
};
int main()
{
    usr::main();
    return 0;
}