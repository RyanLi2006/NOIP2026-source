#include<iostream>
#include<map>
#include<vector>
#define int long long
using namespace std;

int c,t,n,p;
map<vector<int>,bool> vis;
const long long mod=1e9+7;
long long ans=0;
long long qpow(long long a,long long b)
{
    long long res=1,t=a%mod;
    while(b)
    {
        if(b&1) res=res*t%mod;
        t=t*t%mod;
        b>>=1;
    }
    return res;
}
void dfs(vector<int> &v)
{
    vis[v]=1;
    long long sum=0;
    for(auto &x:v)  sum+=x;
    ans=(ans+qpow(p,sum))%mod;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            for(int k=i;k<=n;k++)
            {
                vector<int> t=v;
                for(int a=j;a<=k;a++)   t[a]=i;
                if(!vis[t]) dfs(t);
            }
        }
    }
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        vector<int> v(n+1);
        for(int i=1;i<=n;i++)   cin>>v[i];
        ans=0;
        vis.clear();
        dfs(v);
        cout<<ans<<'\n';
    }
    return 0;
}
