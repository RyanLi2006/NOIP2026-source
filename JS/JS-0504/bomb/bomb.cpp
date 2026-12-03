#include<iostream>
#include<vector>
#include<climits>
#include<cstring>
#define int long long
using namespace std;

int c,t,n,q,x,y,a[205],b[205];
vector<int> g[205],k[205];
bool vis[205];
vector<int> v1,v2;
long long minn=LLONG_MAX,ans=LLONG_MAX;
void dfs2(int d)
{
    long long maxx=0;
    for(auto &x:v2) maxx=max(maxx,x);
    if(maxx>=minn)   return ;
    if(d==n+1)
    {
        minn=min(minn,maxx);
        return ;
    }
    long long maxx1=0,maxx2=0;
    for(int i=1;i<=n;i++)
    {
        for(auto &x:k[i])
        {
            if(x>maxx1) maxx2=maxx1,maxx1=x;
            else if(x>maxx2)    maxx2=x;
        }
        int pre=a[i];
        a[i]=max(b[i],a[i]+maxx1+maxx2);
        int cnt=0;
        for(auto &v:g[i])
        {
            if(!vis[v]) cnt++;
        }
        if(cnt<=1)
        {
            v2.push_back(a[i]);
            for(auto &v:g[i])
            {
                if(!vis[v]) k[v].push_back(a[i]);
            }
            vis[i]=1;
            dfs2(d+1);
            vis[i]=0;
            for(auto &v:g[i])
            {
                if(!vis[v]) k[v].pop_back();
            }
            v2.pop_back();
        }
        a[i]=pre;
    }
}
void dfs(int u,int d1,int d2)
{
    vis[u]=1;
    v1.push_back(u);
    if(d1==x && d2==y)
    {
        dfs2(1);
        ans=min(ans,minn);
        vis[u]=0,v1.pop_back();
        return ;
    }
    if(d1<x)
    {
        for(auto &v:g[u])   dfs(v,d1+1,d2);
    }
    if(d2<y)
    {
        for(auto &v:v1) dfs(v,d1,d2+1);
    }
    vis[u]=0;
    v1.pop_back();
}

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)   cin>>a[i]>>b[i];
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--)
        {
            cin>>x>>y;
            for(int i=1;i<=n;i++)
            {
                memset(vis,0,sizeof vis);
                dfs(i,0,0);
            }
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
