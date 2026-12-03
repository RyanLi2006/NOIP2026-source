#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef char ch;
typedef string str;
typedef double db;
const ll mod=1e9+7,maxn=5001;
ll c,t,n,p,a[maxn],pw[maxn*maxn]={1},ans;
vector<pair<pair<ll,ll>,ll>> vec;
vector<ll> col;
map<vector<ll>,bool> mp;
void dfs(ll dep)
{
    if(dep>n)
    {
        for(int i=0;i<n;i++) col[i]=a[i+1];
        for(auto v:vec)
        {
            for(int i=v.first.first-1;i<v.first.second;i++) col[i]=v.second;
        }
        return mp[col]=1,void();
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=i;j<=n;j++)
        {
            for(int k=i;k<=j;k++) dfs(dep+1),vec.push_back({{i,j},k}),dfs(dep+1),vec.pop_back();
        }
    }
}
void solve()
{
    cin>>n>>p,col.resize(n);
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
    ans=0,mp.clear(),dfs(1);
    for(auto [v,fl]:mp)
    {
        ll s=0;
        for(auto u:v) s+=u;
        ans=(ans+pw[s])%mod;
    }
    cout<<ans<<"\n";
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--) solve();
}