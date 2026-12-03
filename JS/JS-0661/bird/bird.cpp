#include<bits/stdc++.h>
using namespace std;
const int N=50005,mod=1e9+7;
int c,T,n,p,ans,a[N];
int l[N],r[N],t[N],b[N];
int f[N];
int qpow(int x,int y)
{
    int num=1;
    while( y )
    {
        if( y&1 )
            num=1ll*num*x%mod;
        x=1ll*x*x%mod;
        y>>=1;
    }
    return num;
}
bool check()
{
    for(int i=1; i<=n; i++)
        l[i]=n,r[i]=1;
    for(int i=1; i<=n; i++)
        if( b[i]!=a[i] )
            l[b[i]]=min( l[b[i]],i ),r[b[i]]=max( r[b[i]],i );
    for(int i=1; i<=n; i++)
        for(int j=i+1; j<=n; j++)
            if( ( l[i]<l[j] && r[i]>l[j] ) || ( l[j]<r[i] && r[i]<r[j] ) )
                return false;
    return true;
}
void solve(int k)
{
    if( k==n+1 )
    {
        for(int i=1; i<=n; i++) b[i]=a[i];
        for(int i=1; i<=n; i++)
            for(int j=1; j<=n; j++)
                if( t[j]==i )
                    for(int x=l[j]; x<=r[j]; x++)
                        b[x]=j;
        int val=0,sum=0;
        for(int i=1; i<=n; i++) val=val*10+b[i],sum+=b[i];
        if( f[val]==0 )
        {
            ans=(ans+qpow(p,sum));
            f[val]=1;
        }
        return ;
    }
    l[k]=n,r[k]=0;
    solve(k+1);
    for(int i=1; i<=k; i++)
        for(int j=k; j<=n; j++)
            for(int x=1; x<=n; x++)
            {
                l[k]=i,r[k]=j,t[k]=x;
                solve(k+1);
            }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&T);
    while( T-- )
    {
        scanf("%d%d",&n,&p);
        for(int i=1; i<=n; i++)
            scanf("%d",&a[i]);
        ans=0;
        solve(1);
        printf("%d\n",ans);
    }
    return 0;
}
