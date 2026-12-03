#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int> 
#define mk make_pair
#define ls(x) ((x)<<1)
#define rs(x) ((x)<<1|1)
#define mid ((l+r)>>1)

using namespace std;
const int N=5e5+5,INF=1e18;
int n,c,T;
int wa[N],wb[N];
struct edge{
    int u,v;
}e[N];
struct ed{
    int to,nxt;
}a[N];
int h[N],cnt;
vector<int> g[N];
void add(int u,int v){
    a[++cnt].to=v;
    a[cnt].nxt=h[u];
    h[u]=cnt;
}
void Add(int u,int v){
    add(u,v);
    add(v,u);
}
int pct(int x){return __builtin_popcount(x);}
int dep[N],F[N],in[N],sw[N];
void dfs(int u,int fa){
    dep[u]=dep[fa]+1;F[u]=fa;
    for(int i=h[u];i;i=a[i].nxt){
        int v=a[i].to;if(v==fa) continue;
        dfs(v,u);
    }
}
int t[N],tot;
void dfs1(int u,int fa){
    if(in[u]) sw[i]=0;
    for(int i=h[u];i;i=a[i].nxt){
        int v=a[i].to;if(v==fa) continue;
        sw[v]=sw[u]+1;
        dfs1(v,u);
    }
    if(h[u]==0) t[++tot]=sw[u];
}
int b[N],top,p[N];
int I[N];
int check(int S){
    top=0;
    for(int i=1;i<=n;i++) {
        if(!((S>>(i-1))&1)) b[++top]=i;
    }
    for(int i=1;i<n;i++) {
        if(ok[e[i].u]||ok[e[i].v]) continue;
        in[e[i].u]++,in[e[i].v]++;
    }
    for(int i=1;i<=top;i++) p[i]=i;
    int ans=INF;
    do{
        for(int i=1;i<=top;i++) {
            int x=b[p[i]];
            if(in[x]>1) break;
        }
    }while(next_permutation(b+1,b+top+1));
}
struct qry{
    int w,r,ans;
}qr[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>wa[i]>>wb[i];
    for(int i=1,u,v;i<n;i++) {
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
        e[i]=edge{u,v};
    }
    for(int i=1;i<=q;i++) {
        cin>>q[i].w>>q[i].r;
        q[i].ans=INF;
    }
    for(int S=0;S<(1<<n);S++) {
        for(int i=1;i<=n;i++) h[i]=0,in[i]=0;cnt=0;

        int rt=0;
        for(int i=1;i<=n;i++) {
            if((S>>(i-1))&1) ok[i]=1;
            else ok[i]=0; 
            if(ok[i]) rt=i;
        }
        int sum=0;
        for(int i=1;i<n;i++) {
            if(ok[e[i].u]&&ok[e[i].v]){
                Add(e[i].u,e[i].v);
                sum++;
            }
        }
        if(sum+1!=pct(S)) continue;
        dfs(rt,0);
        int mx=0;
        for(int i=1;i<=n;i++) if(ok[i]) {
            if(dep[i]>dep[mx]) mx=i;
        }
        int x=mx;
        tot=0;
        while(x) in[x]=1,x=F[x];
        dfs1(rt,0);
        sort(t+1,t+tot+1,[](int x,int y){return t[x]>t[y];});
        int res=check(S);
        for(int now=1;now<=q;now++) {
            int w=qr[now].w,r=qr[now].r;
            for(int i=1;i<=tot;i++) w-=t[i];
            for(int i=1;i<=tot;i++) {
                if(!r) break;
                w+=t[i];r--;
            }
            int pc=pct(S);
            if(w>=pc-1) q[now].ans=min(q[now].ans,res);
        }
        
    }
    for(int i=1;i<=q;i++) cout<<q[i].ans<<'\n';
    for(int i=1;i<=n;i++) g[i].clear();
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    // freopen("bomb.in","r",stdin);
    // freopen("bomb.out","w",stdout);
    cin>>c>>T;
    while(T--) {
        solve();
    }
    return 0;
}