#include <iostream>
#include <vector>
#include <algorithm>

#define int long long

using namespace std;

constexpr int M = 1000000007;

void dfs(int n, int i, vector<int> &a, vector<int> &b, vector<vector<int>> &all)
{
    if (i > n)
    {
        all.push_back(b);
        return;
    }
    if (a[i] == 0)
    {
        b[i] = 0;
        dfs(n, i + 1, a, b, all);
    }
    for (int j = 1; j <= n; ++j)
    {
        b[i] = j;
        dfs(n, i + 1, a, b, all);
    }
}

void solve()
{
    int n, p;
    cin >> n >> p;
    vector<int> a(n + 1), bb(n + 1);
    for (int i = 1; i <= n; ++i)
        cin >> a[i];
    vector<vector<int>> all;
    dfs(n, 1, a, bb, all);
    vector<int> pw(n + 1);
    pw[0] = 1;
    for (int i = 1; i <= n; ++i)
        pw[i] = pw[i - 1] * p % M;
    int ans = 0;
    for (auto &&b : all)
    {
        bool flag = 1;
        for (int i = 1; i <= n; ++i)
        {
            for (int j = i + 1; j <= n; ++j)
            {
                if (b[j] <= i && j <= b[i])
                {
                    bool flag2 = 1;
                    if (a[i] == b[i] && a[j] == b[j])
                    {
                        for (int k = 1; k < i; ++k)
                        {
                            if (b[k] != a[k] && b[k] >= i)
                            {
                                flag2 = 0;
                                break;
                            }
                        }
                        if (!flag2)
                            continue;
                        for (int k = i + 1; k < j; ++k)
                        {
                            if (b[k] != a[k] && (b[k] <= i || b[k] >= j))
                            {
                                flag2 = 0;
                                break;
                            }
                        }
                        if (!flag2)
                            continue;
                        for (int k = j + 1; k <= n; ++k)
                        {
                            if (b[k] != a[k] && b[k] <= j)
                            {
                                flag2 = 0;
                                break;
                            }
                        }
                        if (!flag2)
                            continue;
                    }
                    flag = 0;
                    break;
                }
            }
            if (!flag)
                break;
        }
        if (flag)
        {
            int cans = 1;
            for (int i = 1; i <= n; ++i)
            {
                cans *= pw[b[i]];
                cans %= M;
            }
            ans += cans;
            ans %= M;
        }
    }
    cout << ans << "\n";
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int c, T;
    cin >> c >> T;
    while (T--)
        solve();
}
