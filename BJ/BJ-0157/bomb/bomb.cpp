#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define pii pair<int,int>
#define mp make_pair
#define fr first
#define sc second
using namespace std;
const int N=2e5+10,mod=1e9+7,base=3;
vector<int>edge[N];
int n,q,ans;
int col[N];
int a[N],b[N];
int vis[N];
int mx1[N],mx2[N],d[N];
map<int,int>mpp;
int count()
{
    int h=0;
    for(int i=1;i<=n;i++) h=(h*base+col[i])%mod;
    if(mpp.count(h)) return mpp[h];
    // for(int i=1;i<=n;i++) cout<<col[i]<<" ";cout<<endl;
    int re=0;
    for(int i=1;i<=n;i++) d[i]=edge[i].size(),mx1[i]=mx2[i]=vis[i]=0;
    for(int i=1;i<=n;i++) if(col[i]) for(int j:edge[i]) d[j]--;
    priority_queue<pii>q;
    for(int i=1;i<=n;i++) if(!col[i] && d[i]<=2) q.push(mp(-min(a[i],b[i]),i));
    while(q.size())
    {
        int u=q.top().sc;
        q.pop();
        if(vis[u]) continue;
        vis[u]=1;
        re+=min(a[u]+mx1[u]+mx2[u],b[u]);
        int t=a[u]+mx1[u]+mx2[u];
        for(int v:edge[u])
        {
            d[v]--;
            if(t>=mx1[v]) mx2[v]=mx1[v],mx1[v]=t;
            else mx2[v]=max(mx2[v],t);
            if(d[v]==2 || (d[v]==1 && edge[v].size()==1)) q.push(mp(-min(a[v]+mx1[v]+mx2[v],b[v]),v));
        }
    }
    for(int i=1;i<=n;i++) if(!vis[i] && !col[i]) return mpp[h]=1e18;
    mpp[h]=re;
    return re;
}
void dfs(int u,int w,int j)
{
    if(w)
    {
        for(int v:edge[u]) if(!col[v]) col[v]=1,dfs(v,w-1,j),col[v]=0;
    }
    if(j) for(int i=1;i<=n;i++) if(col[i] && i!=u) dfs(i,w,j-1);
    ans=min(ans,count());
}
void run()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) edge[i].clear();
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1;i<n;i++)
    {
        int u,v;
        cin>>u>>v;
        edge[u].push_back(v);
        edge[v].push_back(u);
    }
    while(q--)
    {
        int w,j;
        cin>>w>>j;
        ans=1e18; mpp.clear();
        for(int i=1;i<=n;i++) dfs(i,w,min(j,n));
        cout<<ans<<" ";
    }
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) run();
    return 0;
}