#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e5+10;
int a[MAXN],b[MAXN];
int n,m;
vector<int>vec[MAXN];
int f[MAXN],fa[MAXN],g[MAXN];
vector<int>vt[MAXN];
int jp[MAXN][20],d[MAXN];
void dfs(int now,int fa){
    ::fa[now]=fa;
    jp[now][0]=fa;d[now]=d[fa]+1;
    vt[now].push_back(now);
    for(int j=1;j<=18;j++) jp[now][j]=jp[jp[now][j-1]][j-1];
    for(int to:vec[now]){
        if(to==fa) continue;
        dfs(to,now);
        for(int y:vt[to]) vt[now].push_back(y);
    }
}
int vis[MAXN],rt;
int h[MAXN];
void dfs1(int now,int fa){
    priority_queue<int>q;
    h[now]=a[now];
    for(int to:vec[now]){
        if(to==fa||vis[to]) continue;
        dfs1(to,now);
        q.push(h[to]);
    }
    for(int i=1;i<=min(2,(int)q.size());i++){
        h[now]+=q.top();q.pop();
    }h[now]=min(h[now],b[now]);
}
void solve(int x){
    vis[fa[x]]=1;rt=x;
    f[x]=1e9,g[x]=1e9;
    for(int y:vt[x]){
        dfs1(y,0);
        f[x]=min(f[x],h[y]);
    }vis[fa[x]]=0;vis[x]=1;
    vector<int>ok(n+1);
    for(int y:vt[x]) ok[y]=1;
    for(int i=1;i<=n;i++){
        if(ok[i]) continue;
        dfs1(i,0);g[x]=min(g[x],h[i]);
    }vis[x]=0;
    if(x==1) g[x]=0;
}
int lim;
vector<int>ans;
bool dfs2(int now,int fa){
    int ok=0;
    for(int to:vec[now]){
        if(to==fa) continue;
        ok|=dfs2(to,now);
    }
    if(f[now]>lim&&(!ok)) vis[now]=1,ans.push_back(now);
    return ok|vis[now];
}
int lst[MAXN];
vector<int>vct;
int dp[MAXN],lca;
int LCA(int x,int y){
    if(d[x]<d[y]) swap(x,y);
    for(int i=18;i>=0;i--) if(d[jp[x][i]]>=d[y]) x=jp[x][i];
    if(x==y) return x;
    for(int i=18;i>=0;i--){
        if(jp[x][i]^jp[y][i])
            x=jp[x][i],y=jp[y][i];
    }return jp[x][0];
}
void dfs3(int now,int fa){
    for(int to:vec[now]){
        if(to==fa) continue;
        if(vis[to]&&d[now]>=d[lca]) vis[now]=1;
        dfs3(to,now);
    }
}

void dfs4(int now,int fa){
    int son=0;
    vector<int>vc;
    if(!vis[now]) return ;
    for(int to:vec[now]){
        if(to==fa) continue;
        dfs4(to,now);
        if(vis[to]){
            son++;lst[now]=lst[to];
            vc.push_back(d[lst[to]]-d[now]);
            dp[now]+=dp[to]+1;
        }
    }
    if(vis[now]&&son!=1) lst[now]=now;
    sort(vc.begin(),vc.end());
    if(vc.size()) vc.pop_back();
    for(int x:vc) vct.push_back(x);
}
bool ck(int mid,int w,int r){
    lim=mid;ans.clear();
    for(int i=1;i<=n;i++) vis[i]=0,dp[i]=0;
    dfs2(1,0);
    lca=0;
    vct.clear();
    for(int x:ans){
        // cerr<<x<<' ';
        if(!lca) lca=x;
        else lca=LCA(lca,x);
    }
    // cerr<<1<<'\n';
    while(g[lca]>mid) lca=fa[lca];
    // cerr<<1<<'\n';
    dfs3(lca,fa[lca]);
    for(int j=1;j<=n;j++){
        if(vis[j]){
            for(int k=1;k<=n;k++) dp[k]=0;
            vct.clear();dfs4(j,0);
            sort(vct.begin(),vct.end());
            for(int j=1;j<=min((int)vct.size(),r);j++)  vct.pop_back();
            for(int x:vct) dp[j]+=x;
            cout<<j<<' '<<dp[j]<<'\n';
            if(dp[j]<=w) return 1;
        }
    }return 0;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL),cout.tie(NULL);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++){
            int u,v;cin>>u>>v;
            vec[u].push_back(v);
            vec[v].push_back(u);
        }
        while(m--){
            cout<<0<<' ';
        }cout<<'\n';
    }
    return 0;
}