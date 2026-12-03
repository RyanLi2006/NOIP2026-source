#include<bits/stdc++.h>
using namespace std;
const int maxn=5005;//
const int mod=1e9+7;
int c,t;
int n;
long long p;
long long ans;
int a[maxn];
int b[maxn];
vector<int>g,h;
map<vector<int>,bool>vis;
queue<vector<int> >q;
long long pow(long long x,long long y)
{
    long long res=1;
    while(y)
    {
        if(y&1) res=res*x%mod;
        y>>=1,x=x*x%mod;
    }
    return res;
}
void bfs()
{
    q.push(g);
    while(!q.empty())
    {
        g=q.front();
        q.pop();
        vis[g]=1;
        long long s=0;
        for(int i=0;i<g.size();i++)
            s+=g[i];
        ans=(ans+pow(p,s))%mod;
        for(int x=1;x<=n;x++)
            for(int l=1;l<=x;l++)
                for(int r=x;r<=n;r++)
                {
                    h=g;
                    for(int i=l;i<=r;i++)
                        h[i-1]=x;
                    if(!vis[h])
                        q.push(h),vis[h]=1;
                }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        ans=0;
        cin>>n>>p;
        g.clear();
        vis.clear();
        for(int i=1;i<=n;i++)
            cin>>a[i],g.push_back(a[i]);
        bfs();
        cout<<ans<<"\n";
    }
    return 0;
}
