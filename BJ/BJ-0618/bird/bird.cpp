#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,x,y) for(i=x;i<=y;i++)
#define rF(i,x,y) for(i=x;i>=y;i--)
const int N=1e5+5,MOD=1e9+7;
int C,n,p,a[N],pw[N],ans;
map<vector<int>,bool> mp;
vector<int> tmp;
void dfs(vector<int> nw)
{
    if(mp[nw]) return;
    mp[nw]=1;
    int sum=0,i,j,k,akioi;
    for(auto x:nw) sum+=x;
    ans=(ans+pw[sum])%MOD;
    vector<int> ttmp=nw;
    F(i,0,n-1) F(j,i,n-1) F(k,i,j) 
    {
        F(akioi,i,j) nw[akioi]=k+1;
        dfs(nw);
        nw=ttmp;
    }
    return;
}
void solve()
{
    cin>>n>>p;
    int i;
    pw[0]=1,ans=0;
    mp.clear();
    F(i,1,n*n) pw[i]=pw[i-1]*p%MOD;
    tmp.clear();
    F(i,1,n) cin>>a[i],tmp.push_back(a[i]);
    dfs(tmp);
    cout<<ans<<'\n';
    return;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cout.tie(0),cin.tie(0);
    int T=1;
    cin>>C>>T;
    while(T--) solve();
    return 0;
}