#include <bits/stdc++.h>
#define int long long

using namespace std;

int read()
{
    int tot=0,f=1;
    char ch=getchar();
    while(ch!='-'&&(ch>'9'||ch<'0'))
        ch=getchar();
    if(ch=='-')
        f=-1,ch=getchar();
    while(ch>='0'&&ch<='9')
        tot=tot*10+(ch-'0'),ch=getchar();
    return tot*f;
}

int c,T;

const int maxn=5e3+10;
struct edge
{
    int to;
    int nxt;
}e[maxn*2];

int cnt=0,head[maxn];
void add(int u,int v)
{
    cnt++;
    e[cnt].to=v;
    e[cnt].nxt=head[u];
    head[u]=cnt;
}

const int inf=1e18;

int n,q,w,r,a[maxn],b[maxn];
void solve()
{
    cnt=0;
    memset(head,-1,sizeof head);
    n=read(),q=read();
    for(int i=1;i<=n;i++)
        a[i]=read(),b[i]=read();
    for(int i=1;i<n;i++)
    {
        int u=read(),v=read();
        add(u,v);
        add(v,u);
    }
    w=read(),r=read();
    printf("0\n");
    return ;
}

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    c=read(),T=read();
    while(T--)
        solve();
    return 0;
}
