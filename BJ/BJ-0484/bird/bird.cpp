#include <bits/stdc++.h>
using namespace std;
const unsigned mod = 1000000007;

int a[5001];
unsigned dp[5001][5001], pw[5001];
bool vis[1000001];

int encode(int n)
{
    int code = 0;
    for(int i = 1;i <= n;i++)
    {
        code = code * 10 + a[i];
    }
    return code;
}

void decode(int n, int code)
{
    for(int i = n;i >= 1;i--)
    {
        a[i] = code % 10;
        code /= 10;
    }
}

unsigned calc(int n)
{
    unsigned res = 1;
    for(int i = 1;i <= n;i++)
    {
        res = (unsigned)(1ull * res * pw[a[i]] % mod);
    }
    return res;
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int t;
    scanf("%*d %d", &t);
    while(t--)
    {
        int n;
        unsigned p;
        scanf("%d %u", &n, &p);
        pw[0] = 1;
        for(int i = 1;i <= n;i++)
        {
            scanf("%d", &a[i]);
            pw[i] = (unsigned)(1ull * pw[i - 1] * p % mod);
        }
        if(n <= 6)
        {
            queue<int> q;
            unsigned res = 0;
            memset(vis, false, sizeof(vis));
            vis[encode(n)] = true;
            q.push(encode(n));
            while(!q.empty())
            {
                const int x = q.front();
                q.pop();
                decode(n, x);
                res = (res + calc(n)) % mod;
                for(int i = 1;i <= n;i++)
                {
                    for(int j = i;j <= n;j++)
                    {
                        decode(n, x);
                        for(int k = i;k <= j;k++)
                        {
                            for(int l = i;l <= j;l++)
                            {
                                a[l] = k;
                                if(!vis[encode(n)])
                                {
                                    vis[encode(n)] = true;
                                    q.push(encode(n));
                                }
                            }
                        }
                    }
                }
            }
            printf("%u\n", res);
            continue;
        }
        if(a[1])
        {
            dp[1][0] = 0;
            dp[1][1] = pw[1];
        }
        else
        {
            dp[1][0] = pw[1];
            dp[1][1] = pw[0];
        }
        for(int i = 2;i <= n;i++)
        {
            dp[1][i] = pw[i];
        }
        for(int i = 1;i < n;i++)
        {
            memset(dp[i + 1], 0, sizeof(unsigned) * (unsigned)(n + 1));
            for(int j = 0;j <= n;j++)
            {
                const unsigned cur = dp[i][j];
                if(!cur)
                {
                    continue;
                }
                for(int k = max(1, min(i + 1, j));k <= n;k++)
                {
                    if(k > i + 1 && k > j)
                    {
                        dp[i + 1][k] = (unsigned)((dp[i + 1][k] + 1ull * cur * pw[k]) % mod);
                    }
                    else
                    {
                        dp[i + 1][j] = (unsigned)((dp[i + 1][j] + 1ull * cur * pw[k]) % mod);
                    }
                }
                if(!a[1] && j < i)
                {
                    dp[i + 1][i] = (dp[i + 1][i] + cur) % mod;
                }
            }
        }
        unsigned res = 0;
        for(int i = 0;i <= n;i++)
        {
            res = (res + dp[n][i]) % mod;
        }
        printf("%u\n", res);
    }
    return 0;
}
