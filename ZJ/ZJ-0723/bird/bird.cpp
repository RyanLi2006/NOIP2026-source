#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 10, mod = 1e9 + 7;
int n, p, ans, s;
ll pw[N];
vector<int> a;
map<vector<int>, bool> mp;
int cnt = 0;
void dfs(vector<int> v)
{
    if(mp[v]) return ;
    ll s = 1;
    for(int i = 1; i <= n; i ++) s = s * pw[v[i]] % mod;
    ++ cnt;
    ans = (ans + s) % mod;
    mp[v] = 1;
    for(int l = 1; l <= n; l ++)
    {
        for(int r = l; r <= n; r ++)
        {
            for(int k = l; k <= r; k ++)
            {
                vector<int> nw = v;
                for(int t = l; t <= r; t ++)
                    nw[t] = k;
                dfs(nw);
            }
        }
    }
}
void solve()
{
    ans = 0;
    mp.clear();
    cin >> n >> p;
    a.assign(n + 1, 0);
    pw[0] = 1;
    for(int i = 1; i <= n; i ++)
    {
        cin >> a[i];
        pw[i] = pw[i - 1] * p % mod;
    }
    dfs(a);
    cout << ans << '\n';
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t --) solve();
    return 0;
}