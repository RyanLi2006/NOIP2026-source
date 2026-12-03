#include<bits/stdc++.h>

using namespace std;

const int mod = 1e9 + 7;
const int MAXN = 5e3 + 5;

map<vector<int>, bool> vis;

int qp (int a, int b)
{
    if (a == 1)
        return 1;
    a %= mod;
    long long x = a;
    long long res = 1;
    while (b)
    {
        if (b & 1)
            res = res * x % mod;
        x = x * x % mod;
        b >>= 1;
    }
    return res;
}

void solve()
{
    vis.clear();
    int n, p;
    cin >> n >> p;
    vector<int> a;
    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        a.push_back (x);
    }
    int ans = 0;
    queue<vector<int> > q;
    q.push (a);
    while (q.size() )
    {
        vector<int> x = q.front();
        q.pop();
        if (vis[x])
            continue;
        vis[x] = 1;
        int sum = accumulate (x.begin(), x.end(), 0);
        (ans += qp (p, sum) ) %= mod;
        for (int l = 0; l < n; l++)
        {
            for (int r = l; r < n; r++)
            {
                for (int pos = l; pos <= r; pos++)
                {
                    vector<int> y = x;
                    for (int i = l; i <= r; i++)
                        y[i] = pos + 1;
                    q.push (y);
                }
            }
        }
    }
    cout << ans << "\n";
}

int main()
{
    freopen ("bird.in", "r", stdin);
    freopen ("bird.out", "w", stdout);
    ios::sync_with_stdio (false);
    cin.tie (0);
    int c, T;
    cin >> c >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}
