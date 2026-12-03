#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7,N=5e3+5;
int c,t,n,p,ans,a[N];map<vector<int>,bool> vis;
inline ll qpow(int a,int b)
{
    if(!b) return 1;
    ll ans=qpow(a,b>>1);
    return ans*ans%mod*(b&1?a:1)%mod;
}
inline void dfs(vector<int> v)
{
    if(vis[v]) return;vis[v]=true;
    int s=0;
    for(int i=1;i<=n;i++) s+=v[i];
    ans=(ans+qpow(p,s))%mod;
    vector<int> tv=v;
    for(int i=1;i<=n;i++) for(int j=i;j<=n;j++)
    {
        for(int k=i;k<=j;k++) v[k]=j;dfs(v);
        v=tv;
        for(int k=i;k<=j;k++) v[k]=i;dfs(v);
    }
}
int main()
{
    freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        ans=0;vis.clear();vector<int> v;
        cin>>n>>p;v.push_back(0);
        for(int i=1;i<=n;i++) cin>>a[i],v.push_back(a[i]);
        dfs(v);
        cout<<ans<<"\n";
    }
    return 0;
}