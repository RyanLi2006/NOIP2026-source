#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod = 1000000007;
const int N = 10;
int n, p[N];
ll sm, mul[N], ans;
int b[N], c[N];
void dfs(int now)
{
    if(now == n + 1)
    {
        for(int i = 1; i <= n; i++)c[i] = b[i];
        for(int i = 1; i <= n; i++)
        {
            for(int j = 1; j <= n; j++)
            if(c[j] != -1 && c[j])
            {
                int ml = c[j], mr = j;
                if(ml > mr)swap(ml, mr);
                int rig = 1;
                for(int k = ml; k <= mr; k++)
                    rig &= (c[k] == -1 || c[k] == c[j]);
                if(rig)c[j] = -1;
            }
        }
        ll sum = 1;
        for(int i = 1; i <= n; i++)
        {
            sum = sum * mul[b[i]] % mod;
            if(c[i] != -1 && c[i] != p[i])sum = 0;
        }
        ans= (ans + sum) % mod;
        return;
    }
    for(int i = 0; i <= n; i++)
    {
        b[now] = i;
        dfs(now + 1);
    }
}
void slove()
{
    scanf("%d%lld", &n, &sm);
    mul[0] = 1;
    for(int i = 1; i <= n; i++)mul[i] = mul[i - 1] * sm % mod, scanf("%d", p + i);
    ans = 0;
    dfs(1);
    printf("%lld\n", ans);
}
int main()
{
    freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while(t--)slove();
    return 0;
}
