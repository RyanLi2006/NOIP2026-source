#include<bits/stdc++.h>
using namespace std;
int c, T;
int n, p;
const int mod = 1e9 + 7;
const int MAXN = 1e5;
int a[MAXN];
bool v[MAXN];
int ans;
int power(int a, int b)
{
    int ret = 1;
    while (b--) ret = 1ll * ret * a % mod;
    return ret;
}
void dfs()
{
    int h = 0;
    for(int i = 1; i <= n; ++i)
    {
        h += power(n, i - 1) * a[i];
    }
    if (v[h]) return;
    int sum = 0;
    for(int i = 1; i <= n; ++i) sum += a[i];
    ans = (ans + power(p, sum)) % mod;
    v[h] = true;
    for(int l = 1; l <= n; ++l)
    {
        for(int r = l; r <= n; ++r)
        {
            for(int k = l; k <= r; ++k)
            {
                vector<int> s(a + l, a + r + 1);
                for(int x = l; x <= r; ++x) a[x] = k;
                dfs();
                for(int i = 0; i < s.size(); ++i) a[l + i] = s[i];
            }
        }
    }
}
void solve()
{
    memset(v, false, sizeof v);
    ans = 0;
    dfs();
    cout << ans << '\n';
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> c >> T;
    while (T--)
    {
        cin >> n >> p;
        for(int i = 1; i <= n; ++i) cin >> a[i];
        solve();
    }
    return 0;
}