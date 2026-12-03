#include<bits/stdc++.h>
using namespace std;
#define inx(u) int I=h[(u)],v=edge[I].v;I;I=edge[I].nx,v=edge[I].v
#define int long long
#define pb push_back
const int MAXN=5010,inf=1e18;
int read(){int x=0,f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();return x*f;}
struct Edge{int v,nx;}edge[MAXN<<1];int h[MAXN],CNT;void add_side(int u,int v){edge[++CNT]={v,h[u]};h[u]=CNT;edge[++CNT]={u,h[v]};h[v]=CNT;}
struct side{
    int u,v;
}s[MAXN];
int n,m,a[MAXN],b[MAXN];
int p[MAXN][MAXN];
int F[MAXN][MAXN],G[MAXN][MAXN];
vector<int>TMP;
void dfs(int u,int lst){
    TMP.pb(u);
    for(inx(u))if(v!=lst)dfs(v,u);
}
int ans;
int dfs2(int u,int lst,int no){
    if(F[u][lst]!=-1)return F[u][lst];
    int x1=0,x2=0;
    for(inx(u))if(v!=lst&&v!=no){
        int tmp=dfs2(v,u,no);
        if(tmp>x1)x2=x1,x1=tmp;
        else if(tmp>x2)x2=tmp;
        G[u][lst]=max(G[u][lst],G[v][u]);
    }
    G[u][lst]=max(G[u][lst],min(a[u]+x1+x2,b[u]));
    return F[u][lst]=min(a[u]+x1+x2,b[u]);
}
void sol(int u,int v){
    TMP.clear();
    dfs(u,v);
    p[u][v]=inf;
    for(int i=1;i<=n;i++)F[i][i]=G[i][i]=-1;
    for(int i=1;i<n;i++)F[s[i].u][s[i].v]=F[s[i].v][s[i].u]=G[s[i].u][s[i].v]=G[s[i].v][s[i].u]=-1;
    for(auto o:TMP)dfs2(o,o,v),p[u][v]=min(G[o][o],p[u][v]);
    // cout<<u<<" "<<v<<" "<<p[u][v]<<endl;
}
#define pii pair<int,int>
#define fr first 
#define sc second
#define mk make_pair
priority_queue<int>Q;
bool is[MAXN];
void dfs3(int u,int lst,int x){
    is[u]=1;
    for(inx(u))if(v!=lst&&p[v][u]>x){
        // cout<<v<<" "<<u<<" "<<p[v][u]<<endl;
        dfs3(v,u,x);
    }
}
int mx,id,len[MAXN];
void get(int u,int lst,int dep){
    if(dep>mx)mx=dep,id=u;
    // cout<<u<<"("<<id<<")"<<" ";
    for(inx(u))if(v!=lst&&is[v])get(v,u,dep+1);
}
pii Res;
void dfs4(int u,int lst){
    len[u]=0;
    Res.sc++;
    // cout<<u<<endl;
    for(inx(u))if(v!=lst&&is[v]){
        dfs4(v,u);
        if(len[u]){
            Res.fr++;
            Q.push(-min(len[u],len[v]+1));
            len[u]=max(len[u],len[v]+1);
        }
        else len[u]=len[v]+1;
    }
}
struct node{
    int x,y,k;
    bool operator<(const node&G)const{
        return x==G.x?y<G.y:x<G.x;
    }
}t[MAXN*MAXN],q[MAXN];int cnt;
void add(int x,int y,int k){
    // if(!k)cout<<"    "<<x<<" "<<y<<" "<<k<<endl;
    t[++cnt]={x,y+1,k};
}
void sol2(int u,int v){
    // if(!v)cout<<u<<" "<<v<<":"<<endl;
    for(int i=1;i<=n;i++)is[i]=0;
    dfs3(v,u,p[u][v]);
    mx=id=-1;
    get(v,u,0);
    Res={0,0};
    dfs4(id,0);
    add(Res.sc,Res.fr,p[u][v]);
    while(!Q.empty()){
        int x=-Q.top();Q.pop();
        // cout<<x<<endl;
        Res.fr--,Res.sc+=x;
        add(Res.sc,Res.fr,p[u][v]);
    }
    // cout<<endl;
}
void init(){
    for(int i=1;i<n;i++){
        int u=s[i].u,v=s[i].v;
        sol(u,v),sol(v,u);
    }
    for(int i=1;i<n;i++){
        int u=s[i].u,v=s[i].v;
        sol2(u,v),sol2(v,u);
    }
    sol(1,0);
    ans=p[1][0];
    sol2(0,1);
}
struct segtree{
    int t[MAXN<<2];
    #define lson (pos<<1)
    #define rson (pos<<1|1)
    void pushup(int pos){
        t[pos]=min(t[lson],t[rson]);
    }
    void build(int pos,int l,int r){
        t[pos]=inf;
        if(l==r)return;
        int mid=(l+r)>>1;
        build(lson,l,mid),build(rson,mid+1,r);
    }
    void update(int pos,int l,int r,int x,int y){
        if(l==r){
            t[pos]=min(t[pos],y);
            return;
        }
        int mid=(l+r)>>1;
        if(x<=mid)update(lson,l,mid,x,y);
        else update(rson,mid+1,r,x,y);
        pushup(pos);
    }
    int query(int pos,int l,int r,int ql,int qr){
        if(ql<=l&&qr>=r)return t[pos];
        int mid=(l+r)>>1;
        if(qr<=mid)return query(lson,l,mid,ql,qr);
        if(ql>mid)return query(rson,mid+1,r,ql,qr);
        return min(query(lson,l,mid,ql,qr),query(rson,mid+1,r,ql,qr));
    }
}T;
int as[MAXN];
void slv(){for(int i=1;i<=n;i++)h[i]=0;CNT=1;
    n=read(),m=read();
    for(int i=1;i<=n;i++)a[i]=read(),b[i]=read();
    for(int i=1;i<n;i++){
        int u=read(),v=read();
        add_side(u,v);
        s[i]={u,v};
    }
    init();
    sort(t+1,t+cnt+1);
    for(int i=1;i<=m;i++)q[i].x=read()+1,q[i].y=min(n,read()+1),q[i].k=i,as[i]=ans;
    sort(q+1,q+m+1);
    T.build(1,1,n);
    for(int i=1,j=1;i<=m;i++){
        while(j<=cnt&&t[j].x<=q[i].x)T.update(1,1,n,t[j].y,t[j].k),j++;
        // cout<<q[i].x<<" "<<q[i].y<<endl;
        if(q[i].y)as[q[i].k]=T.query(1,1,n,1,q[i].y);
    }
    for(int i=1;i<=m;i++)printf("%lld ",as[i]);
    puts("");
}
signed main(){
    freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
    int __=read(),_=read();while(_--)
    slv();
    cerr<<clock()*1.0/CLOCKS_PER_SEC<<"s\n";
    return 0;
}