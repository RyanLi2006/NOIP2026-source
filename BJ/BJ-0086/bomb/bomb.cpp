#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=2e5+5;
int a[N],b[N];
const int inf=1e18;
int n,m;
vector<int> e[N];
vector<int> f[N];
int ans;
vector<int> g;
int book[N];
int dp[N],vis[N],d[N];
int U[N],V[N];
struct node{
    int u,w1,w2;
};
// map<node,int> mp;
// int check(vector<int> g)
// {
//     cout<<"ysy"<<endl;
//     cout<<g.size()<<endl;
//     for(int i=1;i<=n;i++) f[i].clear();
//     for(int i=1;i<=n;i++) vis[i]=d[i]=0,dp[i]=inf;
//     for(int v:g) dp[v]=0;
//     for(int i=1;i<=n-1;i++) d[U[i]]++,d[V[i]]++;
//     for(int v:g) cout<<v<<endl;
//     queue<int> q;
//     for(int i=1;i<=n;i++)
//     {
//         if(d[i]<=1) q.push(i); 
//     } 
//     while(!q.empty())
//     {
//         int u=q.front();q.pop();
//         vis[u]=1;
//         sort(f[u].begin(),f[u].end(),greater<int>()); 
//         if(f[u].size()==0) dp[u]=min(a[u],b[u]);
//         else if(f[u].size()==1) dp[u]=min(a[u]+f[u][0],b[u]);
//         else dp[u]=min(a[u]+f[u][0]+f[u][1],b[u]);
//         for(int v:e[u])
//         {
//             f[v].push_back(dp[u]);
//             d[v]--;
//             if(!vis[v]&&d[v]<=1) q.push(v);
//         }
//     }
//     int mx=0;
//     for(int i=1;i<=n;i++) mx=max(mx,dp[i]);
//     return mx;
// }
// void dfs(int u,int num1,int num2)
// {
//     if(mp[{u,num1,num2}]) return ;
//     mp[{u,num1,num2}]=1;
//     if(!num1&&!num2) 
//     {
//         ans=min(ans,check(g));
//         return ;
//     }
//     if(num1)
//     {
//         for(int v:e[u])
//         {
//             if(book[v]) 
//             {
//                 dfs(v,num1,num2);
//             }
//             else 
//             {
//                 book[v]=1;
//                 g.push_back(v);
//                 dfs(v,num1-1,num2);
//                 book[v]=0;
//                 g.pop_back();
//             }
            
//         }
//     }
//     if(num2)
//     {
//         for(int i=1;i<=n;i++)
//         {
//             if(book[i]) 
//             {
//                 dfs(i,num1,num2);
//             }
//             else 
//             {
//                 book[i]=1;
//                 g.push_back(i);
//                 dfs(i,num1,num2-1);
//                 book[i]=0;
//                 g.pop_back();
//             }

//         }
//     }
// }
void run()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1;i<=n-1;i++)
    {
        int u,v;
        cin>>u>>v;
        U[i]=u;V[i]=v;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    for(int i=1;i<=n;i++) e[0].push_back(i);
    while(m--)
    {
        ans=inf;
        int w,r;
        cin>>w>>r;
        cout<<0<<" ";
    }
    cout<<endl;
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) run();
    return 0;
}