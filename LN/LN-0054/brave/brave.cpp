

#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
inline int read()
{
    int c=0,w=1;
    char ch=getchar();
    while(ch>'9'||ch<'0')
    {
        if(ch=='-')w=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        c=(c<<1)+(c<<3)+ch-48;
        ch=getchar();
    }
    return c*w;
}
int qpow(int a,int b,int p)
{
    int ans=1,base=a;
    while(b)
    {
        if(b&1)ans*=base,ans%=p;
        b/=2,base*=base,base%=p;
    }
    return ans%p;
}
#define maxn 500010
int n,q;
int x[maxn],a[maxn];
bool vis[maxn];
int ans[maxn];
int nxt[maxn],pre[maxn];
void part1()
{
    for(int i=1;i<=q;i++)
    {
        memset(vis,0,sizeof(vis));
        int b=read(),y=read()+1e9,r=read();
        int pos=lower_bound(x+1,x+n+1,y)-x;
        int dir=1;
        r-=abs(x[pos]-y);
        if(r>=0)
            if(b>=a[pos])b+=a[pos],nxt[pre[pos]]=nxt[pos],pre[nxt[pos]]=pre[pos];
            else dir=-dir,vis[pos]=1;
        //cout<<pos<<" "<<b<<" "<<r<<endl;
        while(r>=0&&pos<=n&&pos>0)
        {
            int now=pos+dir;
            if(dir>0)now=nxt[pos];
            else now=pre[pos];
            //cout<<now<<" "<<b<<" "<<r<<endl;
            if(now>n||now<1)break;
            r-=abs(x[pos]-x[now]);
            if(r<0)break;
            if(b>=a[now])b+=a[now],nxt[pre[pos]]=nxt[pos],pre[nxt[pos]]=pre[pos];
            else if(b<a[now]&&!vis[now])dir=-dir,vis[now]=1;
            else if(b<a[now]&&vis[now])break;
            pos=now;
        }
        ans[i]=b;
    }
    for(int i=1;i<=q;i++)printf("%lld ",ans[i]);puts("");
}
void solve()
{
    n=read(),q=read();
    for(int i=1;i<=n;i++)a[i]=read();
    for(int i=2;i<n;i++)
        nxt[i]=i+1,pre[i]=i-1;
    nxt[1]=2,pre[n]=n-1;
    for(int i=1;i<=n;i++)x[i]=read()+1e9;
    part1();
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C=read(),T=read();
    while(T--)solve();
    return 0;
}

