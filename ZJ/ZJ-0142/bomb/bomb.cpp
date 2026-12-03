#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n;
int head[N];
pair<int,int>ps[N];
struct Edge
{
    int v,nxt;
}e[N<<1];
int tot=0;
void add(int u,int v)
{
    e[++tot]={v,head[u]};
    head[u]=tot;
}
bool vis[N];
int val[N],deg[N];
int ans=1e9+5,sum;
void dfs1()
{
    bool em=0;
    for(int i=1;i<=n;i++)
        if(!vis[i]&&deg[i]<=1)
        {
            // deg[i]--;
            vector<int>pp;
            int mx=0,semx=0;
            for(int j=head[i];~j;j=e[j].nxt)
                if(deg[e[j].v]) deg[e[j].v]--,pp.push_back(e[j].v);
                else
                {
                    if(val[e[j].v]>mx) semx=mx,mx=val[e[j].v];
                    else if(val[e[j].v]>semx) semx=val[e[j].v];
                }
            int tmp=val[i];
            val[i]=min(ps[i].second,ps[i].first+mx+semx);
            int tmps=sum;
            sum=max(sum,val[i]);
            em=1;
            vis[i]=1;
            dfs1();
            vis[i]=0;
            sum=tmps;
            val[i]=tmp;
            for(auto &v:pp)
                deg[v]++;
            // deg[i]++;
        }
        else if(deg[i]>0) em=1;
    if(!em) ans=min(ans,*max_element(val+1,val+1+n));
}
void check()
{
    for(int i=1;i<=n;i++)
        deg[i]=0;
    // for(int i=1;i<=n;i++)
    //     cerr<<vis[i]<<" \n"[i==n];
    for(int i=1;i<=n;i++)
        if(!vis[i])
            for(int j=head[i];~j;j=e[j].nxt)
                if(!vis[e[j].v]) deg[i]++;
    // for(int i=1;i<=n;i++)
    //     cerr<<deg[i]<<"\n";
    sum=0;
    dfs1();
}
void dfs(int u,int p1,int p2)
{
    int tmp=vis[u];
    vis[u]=1;
    if(!p1&&!p2) check();
    if(p1)
        for(int i=head[u];~i;i=e[i].nxt)
        {
            int tmp=val[e[i].v];
            val[e[i].v]=0;
            dfs(e[i].v,p1-1,p2);
            val[e[i].v]=tmp;
        }
    if(p2)
        for(int i=1;i<=n;i++)
            if(vis[i]) dfs(i,p1,p2-1);
    vis[u]=tmp;
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,T;cin>>c>>T;
    while(T--)
    {
        int q;cin>>n>>q;
        tot=0;
        for(int i=1;i<=n;i++)
            cin>>ps[i].first>>ps[i].second;
        for(int i=1;i<=n;i++)
            head[i]=-1;
        for(int i=1;i<n;i++)
        {
            int u,v;cin>>u>>v;
            add(u,v);add(v,u);
        }
        while(q--)
        {
            int x,y;cin>>x>>y;
            ans=1e9+5;
            for(int i=1;i<=n;i++)
            {
                for(int j=1;j<=n;j++)
                    vis[j]=0;
                for(int j=1;j<=n;j++)
                    val[j]=ps[j].first;
                dfs(i,x,y);
            }
            cout<<ans<<" \n"[q==0];
        }
    }
}