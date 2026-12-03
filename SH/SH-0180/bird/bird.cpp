#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005;
const int MOD = 1e9 + 7;
int c, t, n, p, a[N], ans;
unordered_map<string, int> mp;
int qpow(int x, int y)
{
    int res = 1;
    while (y)
    {
        if (y & 1)
            res = res * x % MOD;
        x = x * x % MOD;
        y /= 2;
    }
    return res;
}
void calc(string s)
{
    int sum = 0;
    for (auto it : s)
    {
        int dig = it - '0';
        sum += dig;
    }
    ans = (ans + qpow(p, sum)) % MOD;
}
void dfs(string s)
{
    if (mp.count(s))
        return;
    mp[s]++;
    calc(s);
    string o = s;
    for (int i = 0; i < n; i++)
    {
        for (int l = i; l >= 0; l--)
        {
            s[l] = '0' + i + 1;
            for (int r = i; r < n; r++)
            {
                s[r] = '0' + i + 1;
                dfs(s);
            }
            for (int r = i; r < n; r++)
                s[r] = o[r];
        }
    }
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        ans = 0;
        cin >> n >> p;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        mp.clear();
        string s;
        s.resize(n);
        for (int i = 1; i <= n; i++)
            s[i - 1] = a[i] + '0';
        dfs(s);
        cout << ans << "\n";
    }
}