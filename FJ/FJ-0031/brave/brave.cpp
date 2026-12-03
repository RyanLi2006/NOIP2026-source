#include<bits/stdc++.h>
using namespace std;
constexpr int N=5e5+5,M=22,V=5e5;
constexpr long long INF=1e18;
inline long long read()
{
    long long x=0,f=1;char ch=getchar();
    for(;ch<'0'||ch>'9';ch=getchar()) if(ch=='-') f=-1;
    for(;ch>='0'&&ch<='9';ch=getchar()) x=(x<<1)+(x<<3)+(ch^48);
    return x*f;
}
int C,T,n,Q,lg2[N];
long long a[N],s[N],p[N],sl[M][N],sr[M][N];
long long queryL(int l,int r)
{
    int x=lg2[r-l+1];
    return max(sl[x][l],sl[x][r-(1<<x)+1]);
}
long long queryR(int l,int r)
{
    int x=lg2[r-l+1];
    return max(sr[x][l],sr[x][r-(1<<x)+1]);
}
long long func(int l,int r,int pos,long long y,long long z,int o,int lst)
{
    if(o==1)
    {
        int dl=r,dr=n;
        for(;dl<dr;)
        {
            int mid=(dl+dr)>>1;
            if(queryR(r,mid)>z-s[r]) dr=mid;
            else dl=mid+1;
        }
        if(dl==n&&y>=p[dl]-pos) return z+s[n]-s[r];
        if(lst&&dl==r) return z;
        if(dl<n&&y>=p[dl+1]-pos) return func(l,dl,p[dl+1],y-(p[dl+1]-pos),z+s[dl]-s[r],o^1,dl==r);
        int xl=r+1,xr=n+1;
        for(;xl<xr;)
        {
            int mid=(xl+xr)>>1;
            if(p[mid]>pos+y) xr=mid;
            else xl=mid+1;
        }
        return z+s[xl-1]-s[r];
    }
    int dl=1,dr=l;
    for(;dl<dr;)
    {
        int mid=(dl+dr+1)>>1;
        if(queryL(mid,l)>z+s[l-1]) dl=mid;
        else dr=mid-1;
    }
    if(dl==1&&y>=pos-p[dl]) return z+s[l-1];
    if(lst&&dl==l) return z;
    if(dl>1&&y>=pos-p[dl-1]) return func(dl,r,p[dl-1],y-(pos-p[dl-1]),z+s[l-1]-s[dl-1],o^1,dl==l);
    int xl=0,xr=l-1;
    for(;xl<xr;)
    {
        int mid=(xl+xr+1)>>1;
        if(p[mid]<pos-y) xl=mid;
        else xr=mid-1;
    }
    return z+s[l-1]-s[xl];
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    C=read();T=read();
    for(int i=2;i<=V;i++) lg2[i]=lg2[i>>1]+1;
    for(;T--;)
    {
        n=read();Q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) p[i]=read();
        for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
        sl[0][1]=sr[0][n]=-INF;
        for(int i=n;i>1;i--) sl[0][i]=a[i-1]+s[i-1];
        for(int i=1;i<n;i++) sr[0][i]=a[i+1]-s[i];
        for(int i=1;i<=lg2[n];i++)
            for(int j=1;j+(1<<i)-1<=n;j++) sl[i][j]=max(sl[i-1][j],sl[i-1][j+(1<<(i-1))]);
        for(int i=1;i<=lg2[n];i++)
            for(int j=1;j+(1<<i)-1<=n;j++) sr[i][j]=max(sr[i-1][j],sr[i-1][j+(1<<(i-1))]);
        for(long long b,y,r;Q--;)
        {
            b=read();y=read();r=read();
            int x=upper_bound(p+1,p+n+1,y)-p-1;
            if(x==n) printf("%lld ",b);
            else if(x==0)
            {
                if(b<a[1]) printf("%lld ",b);
                else
                {
                    int dl=1,dr=n;
                    for(;dl<dr;)
                    {
                        int mid=(dl+dr)>>1;
                        if(queryR(1,mid)>b) dr=mid;
                        else dl=mid+1;
                    }
                    int xl=upper_bound(p+1,p+n+1,y+r)-p-1;
                    printf("%lld ",b+s[min(dl,xl)]);
                }
            }
            else printf("%lld ",func(x+1,x,y,r,b,1,0));
        }
        puts("");
    }
    return 0;
}