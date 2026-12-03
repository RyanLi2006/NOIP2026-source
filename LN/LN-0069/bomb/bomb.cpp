#include <bits/stdc++.h>
using namespace std;
const int mxn=2e5+10;
int tot,nxt[mxn<<1],head[mxn],ver[mxn<<1];
void add(int x,int y){
    ver[++tot]=y,nxt[tot]=head[x],head[x]=tot;
    return;
}
int c;
int n,q;
int a[mxn],b[mxn];
int s;
bool vis[mxn];
int cnt;
void dfs(int x,int fa)
{
    for(int i=head[x];i;i=nxt[i])
    {
        int y=ver[i];
        if(y==fa)continue;
        vis[x]=1;
        cnt--;
        if(cnt<=0)return;
        dfs(y,x);
    }
    return ;
}
int ans=0;
void calc()
{
    for(int i=1;i<=n;i++)
    {
        if(vis[i]==0){
            ans=max(ans,a[i]);
            ans=min(ans,b[i]);
        }
    }
    return;
}
int maxx;
inline void solve()
{
    //clear
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
    }
    maxx=0;
    for(int i=1;i<=n;i++){
        if(maxx<a[i]){
            maxx=a[i];
            s=i;
        }
    }
    tot=0;
    for(int i=1;i<=n;i++)head[i]=0;
    for(int i=1;i<=n-1;i++){
        int u,v;
        cin>>u>>v;
        add(u,v),add(v,u);
    }
    while(q--){
        int w,r;
        cin>>w>>r;
        cnt=w;
        for(int i=1;i<=n;i++)vis[i]=0;
        dfs(s,0);
        ans=0;
        calc();
        cout<<ans<<" ";
    }
    return;
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int T=1;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
