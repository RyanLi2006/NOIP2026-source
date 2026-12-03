#include <bits/stdc++.h>
#define int long long
#define MOD 1000000007
using namespace std;
int C,t,n,p,x,ans,a[5005],b[5005],cnt[25005],res[25005];
void dfs(int sum,int idx)
{
    if (idx > n)
    {
        cnt[sum]++;
        ans = (ans + res[sum]) % MOD;
        return;
    }
    if (!a[idx] && b[idx - 1] < idx)
        b[idx] = 0,dfs(sum,idx + 1);
    for (int i = (b[idx - 1] > 0 ? b[idx - 1] : idx); i <= n; i++)
        b[idx] = i,dfs(sum + i,idx + 1);
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> C >> t;
    while(t--)
    {
        ans = 0;
        memset(b,0,sizeof b);
        cin >> n >> p;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        res[0] = 1;
        for (int i = 1; i <= n * n; i++)
            res[i] = res[i - 1] * p % MOD;
        dfs(0,1);
        cout << ans << endl;
    }
    return 0;
}
