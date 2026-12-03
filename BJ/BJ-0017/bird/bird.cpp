#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=1e9+7;
int n,a[5005];
vector<int> val[5005];
ll p;
// ll f[17][100005];
// ll dp[5005][5005];
ll pw[5005];
unordered_map<unsigned ll,bool> vis;
int tot=0;
ll sum=0;
void dfs(){
    unsigned ll hsh=0;
    for(int i=1;i<=n;i++) hsh=hsh*(n+1)+a[i];
    if(vis[hsh]) return;
    vis[hsh]=1;
    ll res=1;
    for(int i=1;i<=n;i++){
        res=res*pw[a[i]]%mod;
        // cout<<a[i];
    }
    // cout<<"\n";
    sum=(sum+res)%mod;
    for(int x=1;x<=n;x++) for(int l=1;l<=x;l++) for(int r=x;r<=n;r++){
        int b[15]={};
        for(int i=l;i<=r;i++){
            b[i]=a[i],a[i]=x;
        }
        dfs();
        for(int i=l;i<=r;i++) a[i]=b[i];
    }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) val[i].clear();
    for(int i=1;i<=n;i++){
        cin>>a[i];
        val[a[i]].push_back(i);
    }
    pw[0]=1;
    for(int i=1;i<=n;i++) pw[i]=pw[i-1]*p%mod;
    vis.clear();
    sum=0;
    dfs();
    cout<<sum<<"\n";
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}