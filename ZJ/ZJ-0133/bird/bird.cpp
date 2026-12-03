#include <bits/stdc++.h>
using namespace std;

#define int long long 

constexpr int MOD = 1e9 + 7;
constexpr int maxn = 20;

int a[maxn];
int pw[maxn * maxn];

int n, p;

map<vector<int>, bool> vis;

constexpr int maxmasksiz = (1LL << 16) + 100;

int g_L[maxmasksiz];
int g_R[maxmasksiz];

int dp[maxn][maxn];

void Solve_B()
{
    for(int i = 1; i <= n; ++i)
    {
        g_L[i] = pw[i];
        g_R[i] = pw[i];
    }

    int full = (1LL << n) - 1;

    for(unsigned int mask = 1; mask <= full; ++mask)
    {
        if(__builtin_popcountll(mask) == 1) continue;

        int lowbit = -1, highbit = -1;

        for(int i = 0; i < n; ++i)
        {
            if((mask >> i) & 1)
            {
                if(lowbit == -1) lowbit = i;
                highbit = i;
            }
        }

        int sum = 0;

        for(int i = lowbit + 1; i < n; ++i)
        {
            if((mask >> i) & 1)
            {
                (sum += pw[i + 1]) %= MOD;
            }
        }
        
        g_R[mask] = g_R[mask ^ (1LL << lowbit)] * sum % MOD;
        
        sum = 0;
        for(int i = highbit - 1; i >= 0; --i)
        {
            if((mask >> i) & 1)
            {
                (sum += pw[i + 1]) %= MOD;
            }
        }

        g_L[mask] = g_L[mask ^ (1LL << highbit)] * sum % MOD;
    }

    for(int i = 1; i <= n + 1; ++i)
    {
        dp[i][i] = pw[i];
        dp[i][i-1] = 1;
    }

    for(int l = 2; l <= n; ++l)
    {
        for(int i = 1, j = i + l - 1; j <= n; ++i, ++j)
        {
            for(int k = i; k < j; ++k)
            {
                (dp[i][j] += dp[i][k] * dp[k+1][j] % MOD) %= MOD;
            }
            int nowfull = (1LL << l) - 1;
            for(unsigned int mask = 1; mask <= nowfull; ++mask)
            {
                int nmask = mask << (i-1);
                if((((nmask) >> (i-1)) & 1) && (((nmask) >> (j-1)) & 1))
                {
                    int now = (g_L[nmask] + g_R[nmask]) % MOD;
                    int lst = i;
                    for(int k = i + 1; k <= j; ++k)
                    {
                        if((mask >> (k-1)) & 1)
                        {
                            (now *= dp[lst+1][k-1]) %= MOD;
                            lst = k;
                        }
                    }
                    (dp[i][j] += now) %= MOD;
                }
            }
        }
    }
    
    int ans = dp[1][n];

    printf("%lld\n", ans);
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int c, t;
    scanf("%lld%lld", &c, &t);

    while(t--)
    {
        scanf("%lld%lld", &n, &p);

        pw[0] = 1;
        for(int i = 1; i <= n * n; ++i)
        {
            pw[i] = pw[i-1] * p % MOD;
        }

        for(int i = 1; i <= n; ++i)
        {
            scanf("%lld", &a[i]);
        }
        
        if(c <= 2)
        {
            vis.clear();
            vector<int> v;
            v.emplace_back(0);
            for(int i = 1; i <= n; ++i) v.emplace_back(a[i]);
            queue<vector<int>> q;
            q.emplace(v);
            vis[v] = true;
            while(!q.empty())
            {
                auto nowv = q.front();
                q.pop();

                for(int l = 1; l <= n; ++l)
                {
                    for(int r = l; r <= n; ++r)
                    {
                        for(int x = l; x <= r; ++x)
                        {
                            vector<int> nxtv = nowv;
                            for(int k = l; k <= r; ++k)
                            {
                                nxtv[k] = x;
                            }
                            if(!vis.count(nxtv))
                            {
                                vis[nxtv] = true;
                                q.emplace(nxtv);
                            }
                        }
                    }
                }
            }

            int ans = 0;

            for(auto [v, f] : vis)
            {
                int now = 1;
                for(int u : v)
                {
                    (now *= pw[u]) %= MOD;
                }
                (ans += now) %= MOD;
            }

            printf("%lld\n", ans);
            continue;
        }

        if((3 <= c && c <= 4) || (10 <= c && c <= 10) || (12 <= c && c <= 13) || (20 <= c && c <= 21))
        {
            Solve_B();
            continue;
        }
    }
}