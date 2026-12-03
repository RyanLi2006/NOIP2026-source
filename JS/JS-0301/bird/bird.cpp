#include<bits/stdc++.h>
using namespace std;
const long long MOD = 1e9 + 7;
int uid, T, n, a[5010];
long long p, ans;
unordered_map<int, int> mp;
long long qpow(long long a, int b)
{
    long long ret = 1;
    while(b)
    {
        if(b & 1)
        {
            ret *= a;
            ret %= MOD;
        }
        a *= a;
        a %= MOD;
        b >>= 1;
    }
    return ret;
}
void dfs(int dep)
{
    if(dep > 6)
    {
        return;
    }
    if(dep != 0)
    {
        int x = 0;
        for(int i = 1;i <= n;i++)
        {
            x *= 10;
            x += a[i];
        }
        if(!mp.count(x))
        {
            mp[x]++;
            int cnt = 0;
            for(int i = 1;i <= n;i++)
            {
                cnt += a[i];
            }
            ans += qpow(p, cnt);
            ans %= MOD;
        }
    }
    for(int i = 1;i <= n;i++)
    {
        for(int l = 1;l <= i;l++)
        {
            for(int r = i;r <= n;r++)
            {
                int b[10];
                for(int k = 1;k <= n;k++)
                {
                    b[k] = a[k];
                }
                for(int k = l;k <= r;k++)
                {
                    a[k] = i;
                }
                dfs(dep + 1);
                for(int k = 1;k <= n;k++)
                {
                    a[k] = b[k];
                }
            }
        }
    }
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> uid >> T;
    while(T--)
    {
        cin >> n >> p;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        dfs(1);
        cout << ans << "\n";
    }
    return 0;
}