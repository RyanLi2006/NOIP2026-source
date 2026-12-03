#include <bits/stdc++.h>
using namespace std;
#define il inline
typedef long long ll;
const int N = 5e3 + 10, mod = 1e9 + 7;
il ll ppow(ll a, ll b)
{
    ll ans = 1;
    for(;b > 0;a = a * a % mod, b >>= 1)
        if(b & 1) ans = ans * a % mod;
    return ans;
}
map<vector<int>, bool> mp;
int a[N], n, p;
il void dfs(vector<int> v)
{
    for(int l = 1;l <= n;++l)
    {
        for(int r = l;r <= n;++r)
        {
            for(int x = l;x <= r;++x)
            {
                vector<int> t = v;
                for(int k = l;k <= r;++k) t[k - 1] = x;
                if(mp.count(t)) continue;
                mp[t] = 1, dfs(t);
            }
        }
    }
}
ll dp[N];
il void solve()
{
    cin >> n >> p;
    int mx = 0;
    for(int i = 1;i <= n;++i)
    {
        cin >> a[i];
        mx = max(mx, a[i]);
    }
    if(!mx && n > 6)
    {
        dp[0] = 1;
        for(int i = 1;i <= n;++i)
        {
            dp[i] = 0;
            for(int j = i;j >= 1;--j)
            {
                ll qwq = 1;
                for(int x = i;x <= j;++x) qwq = (qwq + ppow(p, x * (i - j + 1))) % mod;
                dp[i] = (dp[i] + dp[j - 1] * qwq % mod) % mod;
            }
        }
        cout << dp[n] << "\n";
        return;
    }
    mp.clear();
    vector<int> v;
    for(int i = 1;i <= n;++i) v.push_back(a[i]);
    mp[v] = 1;
    dfs(v);
    ll ans = 0;
    for(auto i : mp)
    {
        int S = 0;
        for(auto j : i.first) S += j;
        ans = (ans + ppow(p, S)) % mod;
    }
    cout << ans << "\n";
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--) solve();
    return 0;
}
