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
cint N=2e5,Q=1e6;
cint inf=1e9;
int type;
int n,q,a[N+1],b[N+1];
vector<int>to[N+1];
inline void add_edge(cint u,cint v)
{
    to[u].push_back(v);
    to[v].push_back(u);
}
namespace A{
    int pre[N+1],suf[N+2];
    int ans[N+1];
    void main()
    {
        for(int i=1;i<=n;++i)
        {
            pre[i]=min(pre[i-1]+a[i],b[i]);
        }
        suf[n+1]=0;
        for(int i=n;i>=1;--i)
        {
            suf[i]=min(suf[i+1]+a[i],b[i]);
        }
        for(int i=1;i<=n;++i)pre[i]=max(pre[i-1],pre[i]);
        for(int i=n;i>=1;--i)suf[i]=max(suf[i+1],suf[i]);
        int pl=n,pr=1;
        ans[0]=inf;
        for(int i=1;i<n;++i)
        {
            ans[i]=ans[i-1];
            while(pr-pl-1<=i)
            {
                ans[i]=max(suf[pr],pre[pl]);
                while(pl>=1&&pre[pl]==ans[i])--pl;
                while(pr<=n&&suf[pr]==ans[i])++pr;
            }
        }
        while(q--)
        {
            cint x=read()+1;
            read();
            if(x>=n)princh(0," \n"[q==0]);
            else princh(ans[x]," \n"[q==0]);
        }
    }
}
void solve()
{
    n=read();
    q=read();
    for(int i=1;i<=n;++i)to[i].clear();
    for(int i=1;i<=n;++i)
    {
        a[i]=read();
        b[i]=read();
    }
    for(int i=1;i<n;++i)add_edge(read(),read());
    if(type==15||type==16)A::main();
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    type=read();
    int T=read();
    while(T--)solve();
    return 0;
}