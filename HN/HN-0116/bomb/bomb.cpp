#include<bits/stdc++.h>
#define int long long
const int N=2e5,inf=1e18; 
using namespace std;
int n,_,c,t;
int a[N+5],b[N+5],w[N+5],st[N+5];
vector <int > q[N+5];
void dfs(int x,int fa)
{
    for(auto y:q[x])
    {
        if(y==fa) continue;
        dfs(y,x);
    }int tp=0;st[++tp]=0,st[++tp]=0;
    for(auto y:q[x])
    {
        if(y==fa) continue;
        st[++tp]=w[y];
    }sort(st+1,st+tp+1);
    w[x]=min(b[x],a[x]+st[tp]+st[tp-1]);
}
void clear()
{
    for(int i=1;i<=n;i++) q[i].clear();
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>_;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++)
        {
            int x,y;cin>>x>>y;
            q[x].push_back(y);
            q[y].push_back(x);
        }
        for(int i=1;i<=_;i++)
        {
            int x,y,ans=inf;cin>>x>>y;
            for(int j=1;j<=n;j++) 
            {
                dfs(j,j);
                sort(w+1,w+n+1);
                ans=min(ans,w[n-x+1]);
            }cout<<ans<<"\n"; 
        }clear();
    }
}