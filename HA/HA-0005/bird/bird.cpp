#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 510, MOD = 1e9 + 7;

ifstream fin("bird.in");
ofstream fout("bird.out");
#define cin fin
#define cout fout

set<vector<int>> all;

int n, p, c, t, pw[N];

void add(int &x, int y)
{
    (x += y) %= MOD;
}

int cur[N], ret;

void dfs(int p)
{
    if (p > n)
    {
        bool flag = 1;
        for (int i = 1; i <= p; i++)
            for (int j = i + 1; j <= p; j++)
                flag &= !(cur[j] <= i && cur[i] >= j);
        ret += flag;
        return;
    }
    for (int v = 1; v <= n; v++) cur[p] = v, dfs(p + 1);
}

void solve()
{
    cin >> n >> p;
    pw[0] = 1; for (int i = 1; i < N; i++) pw[i] = pw[i - 1] * p % MOD;
    vector<int> a;
    for (int i = 1, v; i <= n; i++) cin >> v, a.push_back(v);
    queue<vector<int>> q;
    all.clear();
    q.push(a);
    all.insert(a);
    while (!q.empty())
    {
        auto e = q.front(); q.pop();
        for (int l = 1; l <= n; l++)
            for (int r = l; r <= n; r++)
                for (int x = l; x <= r; x++)
                {
                    auto f = e;
                    for (int k = l - 1; k <= r - 1; k++) f[k] = x;
                    if (all.count(f) == 0) all.insert(f), q.push(f);
                }
    }
    int ans = 0;
    for (auto e : all)
    {
        int sum = 0;
        for (int i = 0; i < n; i++) sum += e[i];
        add(ans, pw[sum]);
    }
    cout << ans << '\n';
}

signed main()
{
    cin >> c >> t;
    while (t--) solve();
}
