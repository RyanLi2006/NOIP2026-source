#include<bits/stdc++.h>
#define LL long long
#define ui unsigned long long
using namespace std;

const LL mod = 1e9 + 7;

const int N = 5009;

int tid, n, a[N], s[N];

LL p, QP[N * N];

LL qp(LL a, LL b)
{
    LL r = 1;
    for (;b;b >>= 1, a = a * a % mod)
        (b & 1) ? r = r * a % mod : 0;
    return r;
}

void upt(LL& a, LL b)
{
    (a += b) %= mod;
}

namespace BF
{
    const int M = 2e5 + 9;
    unordered_map < ui, int > vis;
    int cur[N];
    LL ans;
    void dfs()
    {
        ui s = 0;
        for (int i = 1;i <= n;++ i)
            s = s * 19 + cur[i];
        vector < int > tmp(n + 1);
        for (int i = 1;i <= n;++ i)
            tmp[i] = cur[i];
        if (vis[s])
            return;
        vis[s] = 1;
        int sum = 0;
        for (int i = 1;i <= n;++ i)
            sum += cur[i];
        ans = (ans + QP[sum]) % mod;
        for (int l = 1;l <= n;++ l)
            for (int r = l;r <= n;++ r)
                for (int x : {l, r})
                {
                    for (int i = 1;i <= n;++ i)
                        cur[i] = tmp[i];
                    for (int i = l;i <= r;++ i)
                        cur[i] = x;
                    dfs();
                }
    }
    int Vis[N], tg[N];
    int L[N], R[N];
    void dfs1(int i)
    {
        if (i > n)
        {
            ui hs = 0;
            for (int i = 1;i <= n;++ i)
                hs = hs * 19 + cur[i], tg[i] = 0, L[i] = 1, R[i] = n;
            int ans = 1;
            for (int i = 1;i <= n;++ i)
            {
                // if (cur[cur[i]] == i && i != cur[i])
                //     ans = 0;
                if (cur[i] > i)
                {
                    for (int j = i + 1;j <= cur[i];++ j)
                        if (cur[j] <= i)
                            ans = 0;
                }
                else
                {
                    for (int j = cur[i];j < i;++ j)
                        if (cur[j] >= i)
                            ans = 0;
                }
            }
            if (ans != vis[hs])
            {
                for (int i = 1;i <= n;++ i)
                    printf("%d ", cur[i]);
                printf("\n");
                printf("%d %d\n", ans, vis[hs]);
                printf("\n---------------\n");
            }
            return;
        }
        for (int j = 1;j <= n;++ j)
            cur[i] = j, dfs1(i + 1);
    }
    void main()
    {
        ans = 0;
        for (int i = 1;i <= n;++ i)
            cur[i] = a[i];
        vis = unordered_map < ui, int > ();
        dfs();
        // dfs1(1);
        printf("%lld\n", ans);
    }
}

namespace CCC
{
    LL f[N], g[N][N], tmp[N];
    int h[N][N];
    void main()
    {
        for (int l = 1;l <= n;++ l)
            for (int r = l;r <= n;++ r)
            {
                h[l][r] = 1;
                for (int i = l;i <= r;++ i)
                    if (a[i] < l || a[i] > r)
                        h[l][r] = 0;
                if (h[l][r])
                {
                    for (int i = l;i <= r;++ i)
                    {
                        if (a[i] > i)
                        {
                            for (int j = i + 1;j <= a[i];++ j)
                                if (a[j] <= i)
                                    h[l][r] = 0;               
                        }
                        else
                        {
                            for (int j = a[i];j < i;++ j)
                                if (a[j] >= i)
                                    h[l][r] = 0;
                        }
                    }
                }
            }
        g[1][1] = p;
        for (int i = 0;i <= n;++ i)
            g[i + 1][i] = 1;
        for (int r = 2;r <= n;++ r)
            for (int l = r;l >= 1;-- l)
            {
                g[l][r] = 0;
                for (int i = l;i <= r;++ i)
                {
                    LL val = 0;
                    for (int j = 1;j < i;++ j)
                        upt(val, QP[j]);
                    if (i == l)
                        tmp[i] = g[l + 1][i] % mod * (val + QP[l]) % mod;
                    else
                        tmp[i] = QP[l] * g[l + 1][i] % mod * val % mod;
                    for (int j = l;j < i;++ j)
                        upt(tmp[i], QP[l] * tmp[j] % mod * g[j + 1][i - 1]);
                    upt(g[l][r], tmp[i] * g[i + 1][r]);
                }
                for (int k = l;k < r;++ k)
                    upt(g[l][r], -g[l][k] * g[k + 1][r]);
            }
        f[0] = 1;
        for (int r = 1;r <= n;++ r)
        {
            f[r] = f[r - 1] * QP[a[r]] % mod;
            for (int l = 1;l <= r;++ l)
                upt(f[r], f[l - 1] * (g[l][r] % mod - h[l][r] * QP[s[r] - s[l - 1]]));
        }
        printf("%lld\n", (f[n] % mod + mod) % mod);
    }
}

void solve()
{
    scanf("%d%lld", &n, &p), QP[0] = 1;
    for (int i = 1;i <= n;++ i)
        scanf("%d", &a[i]), s[i] = s[i - 1] + a[i];
    for (int i = 1;i <= n * n;++ i)
        QP[i] = QP[i - 1] * p % mod;
    if (n <= 6)
        BF::main();
    else
        CCC::main();
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int T;
    scanf("%d%d", &tid, &T);
    while (T --)
        solve();

    return 0;
}