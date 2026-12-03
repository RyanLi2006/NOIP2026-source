#include<bits/stdc++.h>
using namespace std;
long long read()
{
    long long x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')  f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
void wit(long long x)
{
    if(x>=10)   wit(x/10);
    putchar(x%10+'0');
    return ;
}
void write(long long x,bool huanhang)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    wit(x);
    if(huanhang)    putchar('\n');
    else putchar(' ');
}

const int N=1e5+7;
struct zhadan
{
    long long idx,a,b;
}zd[N];
struct xunwen
{
    long long w,r;
}xw[N];
long long n,q;
long long from[N];
vector<int>e[N];
void addbian(long long u,long long v)
{
    e[u].push_back(v);
    from[v]++;
    return ;
}

long long dep[N];//0 ~ n-1
void dfs_a(long long nw,long long fa)
{
    for(auto ed:e[nw])
    {
        if(ed==fa)  continue;
        dep[ed]=dep[nw]+1;
        dfs_a(ed,nw);
    }
    return ;
}
void deal_a()
{
    long long root;
    for(int i=1;i<=n;i++)
    {
        if(from[i]==1)
        {
            root=i;
            break;
        }
    }
    dfs_a(root,0);
    for(int i=1;i<=q;i++)   write(zd[i].a,(i==q));
    //for(int i=1;i<=n;i++)   cout<<dep[i]<<endl;
}

bool cmp_ts(zhadan x,zhadan y){return x.a>y.a;};// big -> small
void deal_ts(long long root)
{
    long long root_zhi=zd[root].a;
    sort(zd+1,zd+1+n,cmp_ts);
    bool nocycle=true;
    for(int i=2;i<=n;i++)
    {
        if(zd[i].idx==root) continue;
        if(min(zd[i].b,zd[i].a+root_zhi)>zd[1].a)
        {
            nocycle=false;
            break;
        }
    }
    if(zd[1].idx!=root&&nocycle)
    {
        for(int i=1;i<=q;i++)   write(zd[1].a,(i==q));
    }
}

void deal()
{
    n=read();q=read();
    for(int i=1;i<=n;i++)   zd[i]=(zhadan){i,read(),read()};
    for(int i=1;i<n;i++)
    {
        long long u=read(),v=read();
        addbian(u,v);
        addbian(v,u);
    }
    for(int i=1;i<=q;i++)   xw[i]=(xunwen){read(),read()};

    //sort(zd+1,zd+1+n,cmp);

    bool tpa=true;
    for(int i=1;i<=n;i++)
    {
        if(from[i]>2)
        {
            tpa=false;
            break;
        }
    }
    if(tpa)
    {
        deal_a();
        return;
    }
    bool ts=false;
    long long tsidx;
    for(int i=1;i<=n;i++)
    {
        if(from[i]==n-1)
        {
            ts=true;
            tsidx=i;
        }
    }
    if(ts)
    {
        deal_ts(tsidx);
        return ;
    }
    return ;
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    read();
    int T=read();
    while(T--)  deal();
    return 0;
}
