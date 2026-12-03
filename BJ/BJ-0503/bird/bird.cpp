#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e3 + 10;
const int mod = 1e9 + 7;
int n, m, pw[maxn], ans;
map<vector<int>, bool> mp;
void dfs(vector<int> v)
{
    if (mp[v]) return;
    mp[v] = 1;
    int sum = 0;
    vector<int> t = v;
    for (int i = 1; i <= n; i++) sum += v[i - 1];
    ans = (ans + pw[sum]) % mod;
    for (int i = 1; i <= n; i++)
    {
        for (int l = 1; l <= i; l++)
        {
            for (int j = 1; j < l; j++) v[j - 1] = t[j - 1];
            for (int j = l; j < i; j++) v[j - 1] = i;
            for (int j = i; j <= n; j++) v[j - 1] = t[j - 1];
            for (int r = i; r <= n; r++)
            {
                v[r - 1] = i;
                dfs(v);
            }
        }
    }
}
signed main ()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C, T;
    cin >> C >> T;
    while (T--)
    {
        cin >> n >> m;
        pw[0] = 1;
        for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * m % mod;
        mp.clear();
        vector<int> t;
        for (int i = 1; i <= n; i++)
        {
            int x;
            cin >> x;
            t.push_back(x);
        }
        ans = 0;
        dfs(t);
        cout << ans << '\n';
    }
    return 0;
}
