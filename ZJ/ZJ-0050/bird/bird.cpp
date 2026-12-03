#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N = 5010, mod = 1e9 + 7;

int n, p;
int a[N];

int qmi(int a, int b)
{
    int res = 1;
    while (b)
    {
        if (b & 1) res = (LL)res * a % mod;
        a = (LL)a * a % mod;
        b >>= 1;
    }
    return res;
}

namespace sub1
{
    int ans;
    bool f[1000000];

    int get()
    {
        int res = 0;
        for (int i = 1; i <= n; i ++ ) res = res * 7 + a[i];
        return res;
    }

    void dfs()
    {
        int s = 0;
        for (int i = 1; i <= n; i ++ ) s += a[i];
        ans = (ans + qmi(p, s)) % mod;
        f[get()] = true;

        vector<int> tmp;
        for (int i = 1; i <= n; i ++ ) tmp.push_back(a[i]);
        for (int i = 1; i <= n; i ++ )
            for (int j = i; j <= n; j ++ )
                for (int k = i; k <= j; k ++ )
                {
                    for (int p = 1; p <= n; p ++ ) a[p] = p < i || p > j ? a[p] : k;
                    if (!f[get()]) dfs();
                    for (int p = 1; p <= n; p ++ ) a[p] = tmp[p - 1];
                }
    }
    void solve()
    {
        ans = 0;
        memset(f, 0, sizeof f);
        dfs();
        cout << ans << "\n";
    }
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios_base::sync_with_stdio(false), cin.tie(0);

    int C, T; cin >> C >> T;
    while (T -- )
    {
        cin >> n >> p;
        for (int i = 1; i <= n; i ++ ) cin >> a[i];
        if (C <= 2) sub1::solve();
    }

    return 0;
}
