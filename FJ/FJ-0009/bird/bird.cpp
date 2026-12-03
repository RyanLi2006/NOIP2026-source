#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
#define all(x) x.begin(),x.end()
#define sz(x) ((int)x.size())
#define fi first
#define se second
using namespace std;
int c,t,n,p;
const int mod=1e9+7,N=18;
inline void add(int &x,int y){x=(x+y>=mod)?x+y-mod:x+y;}
int dp[N][N][N][N*N],a[N],pw[N*N],ps[N][N*N];
int f[N][N*N];
void init(int n)
{
    for(int i=1;i<=n;i++) dp[i][i][i][i]=1;
    for(int len=2;len<=n;len++)
    {
        for(int l=1;l<=n-len+1;l++)
        {
            int r=l+len-1;
            for(int s=0;s<=(r-l)*r;s++)
            {
                for(int a=l+1;a<=r;a++)
                {
                    for(int ps=a;ps<=r;ps++)
                    {
                        add(dp[l][r][l][s+ps],dp[l+1][r][a][s]);
                    }
                }
                for(int a=l;a<r;a++)
                {
                    for(int ps=l;ps<=r;ps++)
                    {
                        add(dp[l][r][r][s+ps],dp[l][r-1][a][s]);
                    }
                }
            }
            for(int k=l+1;k<=r-1;k++)
            {
                for(int s=0;s<=(k-l)*k;s++)
                {
                    for(int s1=0;s1<=(r-k)*r;s1++)
                    {
                        int sm=0;
                        for(int a=l;a<k;a++) add(sm,dp[l][k-1][a][s]);
                        for(int a=k+1;a<=r;a++)
                        {
                            for(int ps=a;ps<=r;ps++) add(dp[l][r][k][s+s1+ps],1ll*sm*dp[k+1][r][a][s1]%mod);
                        }
                    }
                }
            }
        }
    }
    ps[0][0]=1;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++) 
        {
            for(int s=0;s<=i*i;s++)
            {
                add(ps[i][s],dp[1][i][j][s]);
            }
        }
    }
}
int solve()
{
    cin>>n>>p;
    pw[0]=1;
    for(int i=1;i<=n*n;i++) pw[i]=1ll*pw[i-1]*p%mod;
    memset(f,0,sizeof(f));
    for(int i=1;i<=n;i++) cin>>a[i];
    a[n+1]=0;
    f[0][0]=1;
    for(int i=1;i<=n+1;i++)
    {
        if(a[i]==i) continue;
        for(int j=0;j<i;j++)
        {
            if(a[j]>=j+1&&a[j]<i) continue;
            if(a[i]>=j+1&&a[i]<i) continue;
            for(int ss=0;ss<=(i-j-1)*(i-j-1);ss++)
            {
                for(int pd=0;pd<=j*n;pd++)
                {
                    add(f[i][pd+ss+(i-j-1)*j+a[i]],1ll*f[j][pd]*ps[i-j-1][ss]%mod);
                }
            }
        }
    }
    int ans=0;
    for(int i=0;i<=n*n;i++) 
    {
        if(f[n+1][i]) add(ans,1ll*pw[i]*f[n+1][i]%mod);
    }
    return ans;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    init(16);
    while(t--) cout<<solve()<<"\n";
    return 0;
}