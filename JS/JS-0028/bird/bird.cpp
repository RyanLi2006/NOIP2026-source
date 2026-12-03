#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define fir first
#define sec second
#define pii pair<int,int>
#define pb push_back
#define chmin(a,b) a=min(a,b)
#define chmax(a,b) a=max(a,b)
const int mod=1e9+7;
const int inf=0x3f3f3f3f3f3f3f3f;
int tid;
int n,p,a[5010],ans;
int pw[25000010];
int dp[1<<16];
map<vector<int>,bool>mp;
void dfs(vector<int>tmp)
{
    if(mp[tmp])return;
    mp[tmp]=1;
    // for(auto x:tmp)cout<<" "<<x;
    // cout<<endl;
    int c=0;
    for(auto x:tmp)c+=x;
    (ans+=pw[c])%=mod;
    for(int i=1;i<=n;i++)for(int j=i;j<=n;j++)for(int k=i;k<=j;k++)
    {
        vector<int>tmp2=tmp;
        for(int l=i;l<=j;l++)tmp2[l-1]=k;
        dfs(tmp2);
    }
}
void solve()
{
    cin>>n>>p;
    pw[0]=1;
    for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(tid<=2)
    {
        ans=0;
        mp.clear();
        vector<int>tmp;
        for(int i=1;i<=n;i++)tmp.pb(a[i]);
        dfs(tmp);
        cout<<ans<<'\n';
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int t;
    cin>>tid>>t;
    while(t--)solve();
    return 0;
}