#include<bits/stdc++.h>
using namespace std;
constexpr int N=5010;
using ll = long long;
int c,T;
int n,p;
int a[N];
ll dp[N][N];
inline void solve()
{
    cin>>n>>p;
    for(int i=1;i<=n;i++)
        cin>>a[i];

    dp[1][a[1]]=1;
    for(int i=2;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
            dp[i][j]=(dp[i][j]+dp[j][j]+1)%p;
        for(int j=1;j<=n;j++)
            dp[i][a[i]]=(dp[i][a[i]]+dp[i-1][j])%p;
        for(int j=1;j<i;j++)
            dp[i][i]=(dp[i][i]+dp[j][i]+1)%p;
    }

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
            printf("%lld ",dp[i][j]);
        putchar('\n');
    }
    
    ll ans=0;
    for(int i=1;i<=n;i++)
        ans=(ans+dp[n][i])%p;
    printf("%lld\n",ans);
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    cin>>c>>T;
    while(T--)
        solve();
    return 0;
}