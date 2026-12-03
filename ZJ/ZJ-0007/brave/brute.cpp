#include<bits/stdc++.h>
#define cint const int
#define uint unsigned int
#define ll long long
#define cll const long long
#define ull unsigned long long
using namespace std;
inline ll read()
{
    ll x=0;
    bool zf=0;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')zf^=1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+(ch^'0');
        ch=getchar();
    }
    return (zf?-x:x);
}
inline void print(ll x)
{
    if(x<0)
    {
        putchar('-');
        print(-x);
        return;
    }
    if(x==0)
    {
        putchar('0');
        return;
    }
    char buf[20];
    int len=0;
    while(x)
    {
        buf[len++]=x%10+'0';
        x/=10;
    }
    while(len--)putchar(buf[len]);
}
inline void princh(cll x,const char ch)
{
    print(x);
    putchar(ch);
}
cint N=5e5,Q=5e5,LGN=20;
int n,q;
int a[N+1],x[N+1];
ll s[N+1];
struct Sparse_Table{
    int st[LGN+1][N+1];
    void init()
    {
        for(int i=1;i<=n;++i)
        {
            st[0][i]=a[i];
        }
        for(int k=1;k<=__lg(n);++k)
        {
            for(int i=1;i<=n-(1<<k)+1;++i)
            {
                st[k][i]=max(st[k-1][i],st[k-1][i+(1<<k-1)]);
            }
        }
    }
    inline int ask(cint l,cint r)
    {
        cint p=__lg(r-l+1);
        return max(st[p][l],st[p][r-(1<<p)+1]);
    }
}ST;
inline int findr(cll x)
{
    int l=1,r=n+1;
    while(l<r)
    {
        cint mid=l+r>>1;
        if(::x[mid]<x)l=mid+1;
        else r=mid;
    }
    return l;
}
inline int findl(cll x)
{
    int l=0,r=n;
    while(l<r)
    {
        cint mid=l+r+1>>1;
        if(::x[mid]>x)r=mid-1;
        else l=mid;
    }
    return l;
}
inline int nxt(cint p,cint x)
{
    int l=p,r=n+1;
    while(l<r)
    {
        cint mid=l+r>>1;
        if(ST.ask(p,mid)<=x)l=mid+1;
        else r=mid;
    }
    return l;
}
inline int lst(cint p,cint x)
{
    int l=0,r=p;
    while(l<r)
    {
        cint mid=l+r+1>>1;
        if(ST.ask(mid,p)<=x)r=mid-1;
        else l=mid;
    }
    return l;
}
void solve()
{
    n=read();
    q=read();
    for(int i=1;i<=n;++i)
    {
        a[i]=read();
        s[i]=s[i-1]+a[i];
    }
    for(int i=1;i<=n;++i)
    {
        x[i]=read();
    }
    ST.init();
    while(q--)
    {
        // printf("---\n");
        ll b=read();
        int now=read(),pl=findl(now),pr=findr(now);
        ll t=read();
        // printf("pl=%d,pr=%d,b=%lld\n",pl,pr,b);
        while(1)
        {
            bool flag=0;
            while(1)
            {
                if(pr>n||now+t<x[pr])goto ed;
                t-=x[pr]-now;
                now=x[pr];
                if(b<a[pr])break;
                flag=1;
                b+=a[pr];
                ++pr;
            }
            while(1)
            {
                if(pl<1||now-t>x[pl])goto ed;
                t-=now-x[pl];
                now=x[pl];
                if(b<a[pl])break;
                flag=1;
                b+=a[pl];
                --pl;
            }
            if(!flag)break;
        }
        ed:;
        princh(b," \n"[q==0]);
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brute.out","w",stdout);
    read();
    int T=read();
    while(T--)solve();
    return 0;
}