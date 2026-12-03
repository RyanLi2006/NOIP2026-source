#include<bits/stdc++.h>
#define pow power
#define ll long long
#define ull unsigned long long
using namespace std;
template<typename T>void read(T &x)
{
    x=0;int f=1;
    char ch=getchar();
    for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
    for(;isdigit(ch);ch=getchar()) x=(x<<3)+(x<<1)+ch-'0';
    x*=f;
}
template<typename T>void write(T x)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
template<typename T>void writeln(T x){write(x);putchar('\n');}
template<typename T>void writesp(T x){write(x);putchar(' ');}
const int N=5e5+5;
struct node
{
    int v,nxt,id;
} edge[N<<1];
int head[N],cnt=1;
void add(int x,int y,int id)
{
    edge[++cnt]={y,head[x],id};
    head[x]=cnt;
}
int eu[N],ev[N];
int fu[N],fv[N];
int n;
ll a[N],b[N];
ll f[N];
void dfs(int x,int fa,int fbid)
{
    f[x]=a[x];
    ll mx1=0,mx2=0;
    for(int i=head[x];i!=-1;i=edge[i].nxt)
    {
        int v=edge[i].v;
        if(edge[i].id==fbid) continue;
        if(v==fa) continue;
        dfs(v,x,fbid);
        if(mx1<f[v]){mx2=mx1;mx1=f[v];}
        else if(mx2<f[v]) mx2=f[v];
    }
    f[x]+=mx1;f[x]+=mx2;
    f[x]=min(f[x],b[x]);
    // cout<<"fbid"<<fbid<<" "<<x<<" "<<f[x]<<endl;
}
vector<int> p;
void getp(int x,int fa)
{
    p.push_back(x);
    for(int i=head[x];i!=-1;i=edge[i].nxt)
    {
        int v=edge[i].v;
        if(v==fa) continue;
        getp(v,x);
    }
}
void calc(int id)
{
    int u=eu[id],v=ev[id];
    p.clear();
    getp(u,v);
    fu[id]=2147483647;
    for(int rt:p)
    {
        dfs(rt,-1,id);
        int mx=-1;
        for(int v:p) mx=max(mx,(int)f[v]);
        // cout<<"qwq"<<rt<<" "<<mx<<endl;
        fu[id]=min(fu[id],mx);
    }
    p.clear();
    getp(v,u);
    fv[id]=2147483647;
    
    for(int rt:p)
    {
        dfs(rt,-1,id);
        int mx=-1;
        for(int v:p) mx=max(mx,(int)f[v]);
        fv[id]=min(fv[id],mx);
    }
}
int dep[N],q;
int qw,qr;
bool vis[N];
void calcdep(int x,int fa)
{
    for(int i=head[x];i!=-1;i=edge[i].nxt)
    {
        int v=edge[i].v;
        if(v==fa) continue;
        dep[v]=dep[x]+1;
        calcdep(v,x);
    }
}
int tot=0;
int mxdep[N],son[N],top[N];
void calcans(int x,int fa)
{
    mxdep[x]=0;son[x]=0;
    tot++;
    for(int i=head[x];i!=-1;i=edge[i].nxt)
    {
        int v=edge[i].v;
        if(v==fa) continue;
        if(vis[v]) continue;
        calcans(v,x);
        mxdep[x]=max(mxdep[x],mxdep[v]+1);
        if(!son[x]||mxdep[v]>mxdep[son[x]]) son[x]=v;
    }
}
void gettp(int x,int fa,int tp)
{
    top[x]=tp;
    if(son[x]) gettp(son[x],x,tp);
    for(int i=head[x];i!=-1;i=edge[i].nxt)
    {
        int v=edge[i].v;
        if(v==fa) continue;
        if(vis[v]) continue;
        if(v==son[x]) continue;
        gettp(v,x,v);
    }
}
int buck[N];
bool check(int rt,int val)
{
    for(int i=1;i<=n;i++) vis[i]=0;
    for(int i=1;i<n;i++)
        if(dep[eu[i]]>dep[ev[i]]){
            if(fu[i]<=val) vis[eu[i]]=1;}
        else{if(fv[i]<=val) vis[ev[i]]=1;}
    // for(int i=1;i<=n;i++) cout<<vis[i]<<" ";cout<<endl;
    // for(int i=1;i<n;i++) cout<<fu[i]<<" "<<fv[i]<<endl;
    tot=0;
    calcans(rt,-1);
    gettp(rt,-1,rt);
    int nd=2*(tot-1);
    for(int i=1;i<=n;i++)
        if(!vis[i])
            if(top[i]==i)
                buck[mxdep[i]+(i!=rt)]++;
    int lft=qr;
    for(int i=n;i>=1;i--)
    {
        int c=min(buck[i],lft);lft-=c;
        nd-=c*i;
    }
    for(int i=0;i<=n;i++) buck[i]=0;
    // for(int i=1;i<chain.size();i++) chain[i]++;
    // for(int i=0;i<chain.size();i++) cout<<chain[i]<<" ";cout<<endl;
    // if(rt==2) cout<<"qwq"<<nd<<" "<<chain.size()<<" "<<tot<<endl;
    return nd<=qw;
}
int calcansz(int rt,int bd)
{
    if(!bd) return bd;
    dep[rt]=0;
    calcdep(rt,-1);
    if(!check(rt,bd)) return bd;
    // return bd;
    ll l=0,r=bd;
    // check(0);
    while(l<r)
    {
        int mid=l+r>>1;
        if(check(rt,mid)) r=mid;
        else l=mid+1;
    }
    return l;
}
mt19937 rnd(time(0));
int pq[N];
void query()
{
    read(qw);read(qr);qr++;
    for(int i=1;i<=n;i++) pq[i]=i;
    shuffle(pq+1,pq+n+1,rnd);
    int ans=1e9;
    for(int i=1;i<=n;i++) ans=min(ans,calcansz(pq[i],ans));
    writesp(ans);
}
void solve()
{
    read(n);read(q);
    for(int i=1;i<=n;i++) read(a[i]),read(b[i]);
    for(int i=1;i<=n;i++) head[i]=-1;
    for(int i=1;i<n;i++)
    {
        int u,v;
        read(u);read(v);
        eu[i]=u;ev[i]=v;
        add(u,v,i);
        add(v,u,i);
    }
    for(int i=1;i<n;i++) calc(i);
    while(q--) query();putchar('\n');
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int cid,T;
    read(cid);read(T);
    while(T--) solve();
    return 0;
}
// g++ tmp.cpp -o tmp -std=c++14 -O2 -Wall -Wextra -static