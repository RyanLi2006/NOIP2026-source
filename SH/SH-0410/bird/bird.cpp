#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5007;
int c, t, n, p, a[N], b[10], ans, vis[10];
unordered_map<int, int> mp;
int s()
{
    int sum = 0;
    for (int i = 1; i <= n; i++)
        sum += b[i];
    return sum;
}
int calc()
{
    int res = 0;
    for (int i = 1; i <= n; i++)
        (res *= 10) += b[i];
    return res;
}
void dfs(int id)
{
    if (id > n)
        return ans += mp[calc()] ? 0 : pow(p, s()), mp[calc()] = 1, void();
    for (int x = 1; x <= n; x++)
    {
        if (vis[x])
            continue;
        vis[x] = 1;
        for (int l = 1; l <= x; l++)
            for (int r = x; r <= n; r++)
            {
                int tmp[10] = {};
                for (int i = l; i <= r; i++)
                    tmp[i] = b[i];
                for (int i = l; i <= r; i++)
                    b[i] = x;
                dfs(id + 1);
                for (int i = l; i <= r; i++)
                    b[i] = tmp[i];
            }
        dfs(id + 1);
        vis[x] = 0;
    }
}
signed main()
{
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        memset(vis, 0, sizeof vis);
        mp.clear();
        ans = 0;
        cin >> n >> p;
        for (int i = 1; i <= n; i++)
            cin >> a[i], b[i] = a[i];
        dfs(1), cout << ans << endl;
    }
    return 0;
}