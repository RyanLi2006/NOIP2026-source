#include <bits/stdc++.h>
using namespace std;

#define int long long 

constexpr int maxn = 20;

int n, q;
int a[maxn], b[maxn];
vector<int> gra[maxn];

int mxdep1, mxdep2;

constexpr int maxmasksiz = (1LL << 12) + 100;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
int dp[maxn][maxmasksiz][maxn << 1][maxn << 1];

int dfs(int mask, int u, int dep1, int dep2)
{
    if(dp[u][mask][dep1][dep2] != -1) return dp[u][mask][dep1][dep2];
    
    dp[u][mask][dep1][dep2] = INF;

    if(dep1 == 0 && dep2 == 0)
    {
        int ans = -INF;
        for(int i = 1; i <= n; ++i)
        {
            vector<int> power;
            for(int v : gra[i])
            {
                if((mask >> (v-1)) & 1)
                {
                    power.emplace_back(0LL);
                }
                else
                {
                    power.emplace_back(a[i]);
                }
            }
            sort(power.begin(), power.end());
            if((mask >> (i-1)) & 1)
            {
                if(power.empty()) ans = max(ans, min(a[i], b[i]));
                if(power.size() >= 1) ans = max(ans, min(a[i] + power[0], b[i]));
                if(power.size() >= 2) ans = max(ans, min(a[i] + power[0] + power[1], b[i]));
            }
        }
        return dp[u][mask][dep1][dep2] = ans;
    }
    
    if(dep1 > 0)
    {
        for(int v : gra[u])
        {
            int nxt = dfs(mask | (1LL << v), v, dep1 - 1, dep2);
            dp[u][mask][dep1][dep2] = min(dp[u][mask][dep1][dep2], nxt);
        }
    }
    if(dep2 > 0)
    {
        for(int v = 0; v < n; ++v)
        {
            if((mask >> (v-1)) & 1)
            {
                int nxt = dfs(mask, v, dep1, dep2 - 1);
                dp[u][mask][dep1][dep2] = min(dp[u][mask][dep1][dep2], nxt);
            }
        }
    }
    
    return dp[u][mask][dep1][dep2];
}

signed main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    int c, t;
    scanf("%lld%lld", &c, &t);

    while(t--)
    {
        memset(dp, -1, sizeof(dp));

        scanf("%lld%lld", &n, &q);

        for(int i = 1; i <= n; ++i)
        {
            scanf("%lld%lld", &a[i], &b[i]);
        }

        for(int i = 1; i <= n; ++i)
        {
            int u, v;
            scanf("%lld%lld", &u, &v);

            gra[u].emplace_back(v);
            gra[v].emplace_back(u);
        }

        for(int i = 1; i <= q; ++i)
        {
            scanf("%lld%lld", &mxdep1, &mxdep2);
            mxdep1 = min(mxdep1, n * 2);
            mxdep2 = min(mxdep2, n * 2);
            int ans = INF;
            for(int j = 1; j <= n; ++j)
            {
                ans = min(ans, dfs((1LL << (j-1)), j, mxdep1, mxdep2));
            }
            printf("%lld ", ans);
        }
        putchar('\n');

        for(int i = 1; i <= n; ++i)
        {
            gra[i].clear();
        }
    }
}
