#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005, mod = 1e9 + 7;
vector<int> a, ans;
int c, t, n, p;
bool vis[666667];
int power(int x, int y)
{
    int res = 1;
    while (y)
    {
        if (y & 1) res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}
int vti(vector<int>& vec)
{
    int res = 0;
    for (int i : vec) res = res * 10 + i;
    return res;
}
vector<int> itv(int mask)
{
    vector<int> res, x;
    int dig = 0, t = mask;
    while (t) dig++, t /= 10;
    for (int i = 1; i <= n - dig; i++) res.push_back(0);
    while (mask)
    {
        res.push_back(mask % 10);
        mask /= 10;
    }
    for (int i = res.size() - 1; i >= 0; i--) x.push_back(res[i]);
    return x;
}
void bfs(vector<int>& st)
{
    queue<int> q;
    q.push(vti(st));
    while (!q.empty())
    {
        int u = q.front();
        if (!vis[u]) ans.push_back(u);
        q.pop();
        if (vis[u]) continue;
        vis[u] = 1;
        vector<int> v;
        for (int i = 0; i < n; i++)
        {
            for (int l = 0; l < n; l++)
            {
                for (int r = l; r < n; r++)
                {
                    if (l > i || r < i) continue;
                    v = itv(u);
                    for (int k = l; k <= r; k++) v[k] = i + 1;
                    q.push(vti(v));
                }
            }
        }
    }
}
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        ans.clear();
        a.clear();
        int Ans = 0;
        cin >> n >> p;
        for (int i = 1; i <= n; i++)
        {
            int x;
            cin >> x;
            a.push_back(x);
        }
        bfs(a);
        sort(ans.begin(), ans.end());
        ans.erase(unique(ans.begin(), ans.end()), ans.end());
        for (int val : ans)
        {
            int tot = 0, t = val;
            while (t)
            {
                tot += t % 10;
                t /= 10;
            }
            Ans = (Ans + power(p, tot)) % mod;
        }
        cout << Ans << '\n';
    }
    return 0;
}
