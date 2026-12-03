#include<bits/stdc++.h>
using namespace std;
#define maxn 200005
#define ll long long
#define frp freopen
#define fio(in,out) frp(in,"r",stdin),frp(out,"w",stdout)
void bug(){cout<<endl;}
template<typename T,typename ... Ts>
void bug(T x,Ts ... y){cout<<x<<" ",bug(y...);}
template<typename T=int>
T read(){
    T res=0,f=1;char c;
    for(;(c=getchar())<'0'||c>'9';c=='-'?f=-f:0);
    while(c>='0'&&c<='9')res=(res<<3)+(res<<1)+c-'0',c=getchar();
    return res*f;
}
int id,n,q,a[maxn],b[maxn],nw[maxn],W,R,X,ned,du,d[maxn],ans,mx,fi[maxn],se[maxn];
ll f[maxn],h[maxn];
vector<int>g[maxn],G[maxn];
bool is[maxn],vis[maxn];
map<pair<int,int>,int>num;
vector<tuple<int,int,int> >V;
set<int>s;
void dfs2(int u,int fa,int w){
    s.insert(u);G[u].clear();
    for(int v:g[u])if(v!=fa){
        dfs2(v,u,w),++d[v],++d[u];if(w<0)d[u]=0,d[v]=0;
        G[u].push_back(v);G[v].push_back(u);
    }
}
void upd(int x,int y){
    V.push_back({x,se[x],fi[x]});
    se[x]=max(se[x],y);
    if(se[x]>fi[x])swap(fi[x],se[x]);
}
void ser(set<int>s){
    if(s.size()==1){
        int x=*s.begin();
        int w=min(0ll+a[x]+fi[x]+se[x],(ll)b[x]);
        mx=max(mx,w);
        ans=min(ans,mx);
        return;
    }
    set<int>t;int lst=mx;
    for(int x:s)if(d[x]==1){
        t=s,t.erase(x);
        int w=min(0ll+a[x]+fi[x]+se[x],(ll)b[x]);
        mx=max(mx,w);V.clear();
        for(int v:G[x])--d[v],upd(v,w);
        ser(t);
        for(auto nw:V){
            int x,y,z;
            tie(x,y,z)=nw;
            se[x]=y,fi[x]=z;
            ++d[x];
        }
        mx=lst;
    }
}
ll cal(int u,int fa){
    if(!u)return 0;
    if(num.find({u,fa})!=num.end())return num[{u,fa}];
    s.clear();
    ans=1e9;mx=0;
    for(int x:s)fi[x]=0,se[x]=0;
    dfs2(u,fa,1);
    ser(s);
    dfs2(u,fa,-1);
    // bug("!",u,fa,ans,s.size());
    return num[{u,fa}]=ans;
}
void dfs(int u,int fa){
    f[u]=cal(u,fa);is[u]=0;
    if(f[u]>X)is[u]=1;
    for(int v:g[u])if(v!=fa){
        dfs(v,u);
        is[u]|=is[v];
    }
    if(is[u])++ned;
    int ch=0;
    for(int v:g[u])if(v!=fa&&is[v])++ch;
    du+=max(ch-1,0);
}
bool chk(int x){
    X=x;
    int i;
    for(i=1;i<=n;++i)
    {
        ned=0,du=0;
        dfs(i,0);
        // bug("!",i,ned,du);
        if(ned-1<=W&&du<=R)return 1;
    }
    return 0;
}
int main(){
    fio("bomb.in","bomb.out");
    id=read();
    int i,T=read(),u,v;
    while(T--){
        n=read(),q=read();num.clear();
        for(i=1;i<=n;++i)a[i]=read(),b[i]=read(),g[i].clear();
        for(i=1;i<n;++i)u=read(),v=read(),g[u].push_back(v),g[v].push_back(u);
        // if(id>=17&&id<=18)solve();
        // dfs1(1,0);
        while(q--){
            W=read(),R=read();
            int l=0,r=1e9,mid;
            // bug("!",chk(2));
            while(l<r)
                mid=l+r>>1,chk(mid)?r=mid:l=mid+1;
            printf("%d ",l);
        }
        puts("");
    }
    return 0;
}