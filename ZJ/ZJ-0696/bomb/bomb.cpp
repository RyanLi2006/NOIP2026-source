#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int N=10+6;
int C,n,m,a[N],b[N],vis[N],deg[N],flag[N],q[N],tot,inq[N],res;
vector<int> e[N],vec[N];
int ans=0;
void dfs_ans() {
    int ok=1;
    for (int i=1;i<=n;++i) if ((!flag[min(tot,i)] || !inq[i]) && !vis[i]) ok=0;
    if (ok) {res=min(res,ans); return;}
    for (int i=1;i<=tot;++i) if (!flag[i]) {
        int u=q[i]; 
        int tmp=min(a[i],b[i]);
        for (int i=vec[u].size()-1;i>=0;--i) if (vec[u][i]!=-1) tmp=min(b[i],vec[u][i]+tmp);
        int tmptot=tot;
        for (int v:e[u]) if (!vis[v]) {
        	if (--deg[v]==1) q[++tot]=v; inq[v]=1;
            vec[v].push_back(tmp); q[++tot]=v; inq[v]=1;
            sort(vec[v].begin(),vec[v].end());
        }
        flag[i]=1;
        int nowans=ans;
        ans=max(ans,tmp);
		dfs_ans(); 
		flag[i]=0;
		ans=nowans;
        for (int v:e[u]) if (!vis[v]) {
            auto it=lower_bound(vec[v].begin(),vec[v].end(),tmp);
            vec[v].erase(it);
            sort(vec[v].begin(),vec[v].end()); deg[v]++;
            if (deg[v]==2) inq[v]=0;
        }
        tot=tmptot;
    }
}
void solve() {
    for (int i=1;i<=n;++i) deg[i]=0,inq[i]=0,vec[i].clear();
    for (int i=1;i<=n;++i) for (int v:e[i]) if (!vis[v]) deg[i]++;
    tot=0;
    for (int i=1;i<=n;++i) if (deg[i]==1) q[++tot]=i,flag[tot]=0,inq[i]=1;
    ans=0;
    dfs_ans();
}
void dfs (int u,int r,int w) {
    vis[u]=1;
    if (r>0) for (int v:e[u]) dfs(v,r-1,w);
    if (w>0) for (int i=1;i<=n;++i) if (vis[i]) dfs(i,r,w-1);
    if (!r && !w) {solve(); return;}
}
void Solve() {
    cin>>n>>m;
    for (int i=1;i<=n;++i) cin>>a[i]>>b[i],e[i].clear();
    for (int i=1,a,b;i<n;++i) cin>>a>>b,e[a].push_back(b),e[b].push_back(a);
    while (m--) {
        int r,w; cin>>r>>w;
        //对于链来说，只能是分为左边一段+右边一段
        res=1e18;
        for (int i=1;i<=n;++i) dfs(i,r,w),vis[i]=0;
        cout<<res<<" ";
    }
    cout<<"\n";
}
signed main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T=1; cin>>C>>T;
    while (T--) Solve();
    return 0;
}