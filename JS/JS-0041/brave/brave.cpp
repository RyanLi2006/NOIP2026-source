#include<bits/stdc++.h>
#define N 500005
#define Q 600005
#define ll long long
#define mod 
using namespace std;

ll read()
{
    ll x=0;
    int f=1;
    char c=getchar();
    while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
    while(isdigit(c)) x=x*10+c-48,c=getchar();
    return x*f;
}

struct node{
    ll b,r;
    int y,id;
}que[Q];
int cid,n,q,c[N];
ll a[N],ans[Q],sum[N];

void bf()
{
    for(int id=1;id<=q;id++)
    {
        ll b=que[id].b,r=que[id].r,y=que[id].y,i=que[id].id;
        int pos=lower_bound(a+1,a+n+1,y)-a;
        if(pos>n||a[pos]-y>r)
        {
            ans[i]=b;
            continue;
        }
        r-=a[pos]-y;
        int d[2]={pos-1,pos},j=1,cfl=0;
        while(1<=d[j]&&d[j]<=n&&abs(a[pos]-a[d[j]])<=r)
        {
            // cerr<<"t="<<r<<" b="<<b<<'\n';
            r-=abs(a[pos]-a[d[j]]);
            pos=d[j];
            if(b>=c[d[j]])
            {
                b+=c[d[j]];
                if(j) d[j]++;
                else d[j]--;
                cfl=0;
                continue;
            }
            j^=1;
            if(++cfl==2) break;
        }
        ans[i]=b;
    }
    for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
    cout<<'\n';
}

void func()
{
    sort(que+1,que+q+1,[&](node x,node y){return x.b<y.b;});
    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+c[i];
    ll cur=0,lstb=0;
    int maxr=0;
    for(int id=1;id<=q;id++)
    {
        ll b=que[id].b,r=que[id].r,y=que[id].y,i=que[id].id;
        if(a[1]-y>r)
        {
            ans[i]=b;
            continue;
        }
        r-=a[1]-y;
        int lim=upper_bound(a+1,a+n+1,r+a[1])-a-1;
        cur+=b-lstb;
        lstb=b;
        while(maxr<n&&cur>=c[maxr+1])
        {
            cur+=c[++maxr];
        }
        ans[i]=lim>=maxr?cur:cur-(sum[maxr]-sum[lim]);
    }
    for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
    cout<<'\n';
}

int posl[N],posr[N];
ll cur[N],lstb[N];

void sol()
{
    n=read();
    q=read();
    for(int i=1;i<=n;i++) c[i]=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=q;i++)
    {
        ll b,r;
        int y;
        b=read();
        y=read();
        r=read();
        que[i]={b,r,y,i};
    }
    if(15<=cid&&cid<=17)
    {
        func();
        return;
    }
    // if(q<=2000)
    // {
    bf();
    return;
    // }
    sort(que+1,que+q+1,[&](node x,node y){return x.b<y.b;});
    for(int id=1;id<=q;id++)
    {
        ll b=que[id].b,r=que[id].r,y=que[id].y,i=que[id].id;
        int pos=lower_bound(a+1,a+n+1,y)-a;
        if(pos>n||a[pos]-y>r)
        {
            ans[i]=b;
            continue;
        }
        r-=a[pos]-y;
        cur[pos]+=b-lstb[pos];
        lstb[pos]=b;
        int d[2]={pos-1,pos},j=1,cfl=0;
        while(1<=d[j]&&d[j]<=n&&abs(a[pos]-a[d[j]])<=r)
        {
            // cerr<<"t="<<r<<" b="<<b<<'\n';
            r-=abs(a[pos]-a[d[j]]);
            pos=d[j];
            if(b>=c[d[j]])
            {
                b+=c[d[j]];
                if(j) d[j]++;
                else d[j]--;
                cfl=0;
                continue;
            }
            j^=1;
            if(++cfl==2) break;
        }
        ans[i]=b;
    }
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cid=read();
    t=read();
    while(t--) sol();
    return 0;
}
// Code by Jorisy. Just enjoy it.