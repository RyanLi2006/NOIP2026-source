#include<bits/stdc++.h>
using namespace std;
const int N=20;
int a[N],b[N];
vector<int> g[N];
bitset<(1<<12)> f[30][30][30];
int dp[1<<12];
int n,q;
void dfs(int s,int w,int r,int x)
{
    if(f[w][r][x][s]) return ;
    dp[s]=0,f[w][r][x][s]=1;
    if(r) {for(int i=0;i<n;i++) if(s>>i&1) dfs(s,w,r-1,i);}
    if(w) {for(int to:g[x+1]) dfs(s|(1<<to-1),w-1,r,to-1);}
}
int S,Max,T;
int dfs2(int x,int fa)
{
    if(S>>(x-1)&1) return 0;
    T|=1<<x-1;
    vector<int> v;
    for(int to:g[x])
    {
        if(to==fa) continue;
        v.push_back(dfs2(to,x));
    }
    sort(v.begin(),v.end(),greater<int>());
    int now=a[x];
    for(int i=0;i<min(2,(int)v.size());i++) now+=v[i],now=min(now,b[x]);
    Max=max(Max,now);
    return now;
}
void run()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i],g[i].clear();
    for(int i=1;i<n;i++)
    {
        int x,y;
        cin>>x>>y;
        g[x].emplace_back(y);
        g[y].emplace_back(x);
    }
    while(q--)
    {
        int w,r;
        cin>>w>>r,w=min(w,2*n),r=min(r,2*n);
        for(int i=0;i<=2*n;i++) for(int j=0;j<=2*n;j++) for(int k=0;k<n;k++) f[i][j][k].reset();
        memset(dp,0x3f,sizeof(dp));
        for(int i=0;i<n;i++) dfs(1<<i,w,r,i);
        for(int s=0;s<(1<<n);s++)
            for(int i=0;i<n;i++)
                if(s>>i&1^1)
                {
                    S=T=s,Max=0;
                    dfs2(i+1,0);
                    dp[T]=min(dp[T],max(Max,dp[s]));
                }
        cout<<dp[(1<<n)-1]<<' ';
    }
    cout<<'\n';
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) run();
    return 0;
}