#include<bits/stdc++.h>
// #define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Rof(i,a,b) for(int i=a;i>=b;i--)
#define fi first
#define sc second
#define pb push_back
#define pii pair<int,int>
using namespace std;
const int N=20,mod=1e9+7,M=4000;
int c,T,n,p,dp[N][N][M],a[N],sum[N][N],cnt[M];
int qp(int x,int y)
{
    int ret=1;
    while(y)
    {
        if(y&1)
            ret=ret*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return ret;
}
void solve()
{
    //dp i,j,k,l : 1->i,i指向j,sum=k
    cin>>n>>p;
    For(i,1,n)
        cin>>a[i];
    memset(dp,0,sizeof(dp));
    memset(sum,0,sizeof(sum));
    memset(cnt,0,sizeof(cnt));
    dp[0][0][0]=1;
    sum[0][0]=1;
    For(i,1,n)
    {
        For(j,1,i)
        {
            For(k,0,n*i)
            {
                dp[i][j][k]+=sum[i-1][k-j];
            }
        }
        For(j,1,i)
        {
            For(k,0,n*n)
            {
                sum[i][k]+=dp[i][j][k];
            }
        }
    }
    // cout<<dp[1][1][1][0]<<'\n';
    For(i,0,n)
            For(k,0,i*n)
            {
                cnt[k]+=dp[n][i][k];
                if(n!=1&&2*k!=(n+1)*n)cnt[(n+1)*n-k]+=dp[n][i][k];
            }
               
    int ans=0;
    For(i,0,n*n)
    {
        if(cnt[i]==0)
            continue;
        cout<<i<<' '<<cnt[i]<<'\n';
        ans=(ans+cnt[i]*qp(p,i)%mod)%mod;
    }
    cout<<ans<<'\n';
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>c>>T;
    while(T--)
        solve();
    return 0;
}