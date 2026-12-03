#include <bits/stdc++.h>
#define rep(i,n) for(int i=0,del##i##verme=int(n);i<del##i##verme;++i)
#define rep1(i,n) for(int i=1,parano##i##a=int(n);i<=parano##i##a;++i)
#define per(i,n) for(int i=int(n)-1;i>=0;--i)
#define per1(i,n) for(int i=int(n);i>=1;--i)
#define pb push_back
#define mp make_pair
#define fi first
#define se second
typedef long long ll;
typedef unsigned long long ull;
typedef long double ldb;
const ll mod2=1000000007;
using namespace std;
int cc,tt;
int n;ll p,pw[25000005];
bool vis[19999999];
int a[50005];
int q[19999999],lt,rt;
ll ans;
void brute()
{
    memset(vis,false,sizeof(bool)*((1<<(3*n))+3));ans=0;
    lt=1,rt=0;int bg=0;rep(i,n)bg|=a[i+1]<<(3*i);q[++rt]=bg;vis[bg]=true;
    while(lt<=rt)
    {
        int x=q[lt++];
        int sx=0;rep(i,n) sx+=(x>>(3*i))&7;
        ans+=pw[sx];if(ans>=mod2)ans-=mod2;
        rep(k,n) rep(i,k+1) for(int j=k;j<n;++j)
        {
            int z=x;
            z&=~((1<<(3*j+3))-(1<<(3*i)));
            z|=((1<<(3*j+3))-(1<<(3*i)))/7*(k+1);
            if(!vis[z])
            {
                vis[z]=true;q[++rt]=z;
            }
        }
    }
    cout<<ans<<'\n';
}
int f[82][82][82][82],g[82][82][82][82];
void solvec()
{
    for(int len=1;len<=n;++len) for(int l=1,r=len;r<=n;++l,++r) for(int v=1;v<=n;++v)
    {
        f[l][r][v+1][v]=g[l][r][v+1][v]=0;
        if(l==r)
        {
            for(int i=1;i<=v;++i) f[l][r][i][v]=int(pw[i]);
        }
        else
        {
            for(int i=1;i<=v;++i)
            {
                if(i>=r)
                {
                    f[l][r][i][v]=int(g[1][r-l][1][v-l]*pw[i+(r-l)*l]%mod2);
                }
                else if(i<=l)
                {
                    f[l][r][i][v]=int(g[l+1][r][1][v]*pw[i]%mod2);
                }
                else
                {
                    ll ret=f[l][i][i][i]*1ll*g[i+1][r][1][v]%mod2;
                    for(int x=l+1;x<=i;++x)
                    {
                        ret=(ret+f[l][x-1][i][i]*1ll*g[x][r][i+1][v])%mod2;
                    }
                    f[l][r][i][v]=int(ret);
                }
            }
        }
        for(int i=v;i>=1;--i)
        {
            g[l][r][i][v]=g[l][r][i+1][v]+f[l][r][i][v];
            if(g[l][r][i][v]>=mod2) g[l][r][i][v]-=int(mod2);
        }
    }
}
ll res[88],dp[88];
void Q()
{
    cin>>n>>p;rep1(i,n) cin>>a[i];
    pw[0]=1;rep1(i,n*n) pw[i]=pw[i-1]*p%mod2;
    if(cc<=2)
    {
        brute();return ;
    }
    if(cc==3)
    {
        solvec();cout<<g[1][n][1][n]<<'\n';return ;
    }
    if(cc==4||cc==5||cc==10)
    {
        solvec();res[0]=1;rep1(i,n) res[i]=g[1][i][1][i];
        dp[0]=1;
        rep1(i,n+1)
        {
            rep(j,i)
            {
                dp[i]=(dp[i]+dp[j]*res[i-j-1]%mod2*pw[j*(i-j-1)])%mod2;
            }
        }
        cout<<dp[n+1]<<'\n';return ;
    }
}
int main()
{
    #ifndef DEBUG
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    #endif
    ios_base::sync_with_stdio(false);cin.tie(0);
    cin>>cc>>tt;while(tt--)Q();
    return 0;
}
/*
now i'm travelin' light.
*/