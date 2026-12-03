#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
int n, a[20], p, b[20], ans;
int qpow(int a, int b)
{
    int res = 1;
    for(; b; b >>= 1, a = (a * a) % mod) if(b & 1) res *= a;
    return res;
}
void dfs(int now, int mx, int sum)
{
    if(now > n)
    {

        ans += qpow(p, sum);
        for(int i = 1; i <= n; i ++)
        {
            cout << b[i] << " ";
        }
        cout << endl;
        return ;
    }
    for(int i = mx; i <= n; i ++)
    {
        if(i == 0 && a[now] != 0) continue;
        b[now] = i;
        dfs(now + 1, max(mx, i), sum + i);
    }
}
void solve()
{
    scanf("%lld %lld", &n, &p);
    for(int i = 1; i <= n; i ++)
    {
        scanf("%lld", &a[i]);
    }
    ans = 0;
    dfs(1, 0, 0);
    printf("%lld\n", ans);
}
signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int C, T; scanf("%lld %lld", &C, &T);
    while(T --) solve();
    return 0;
}