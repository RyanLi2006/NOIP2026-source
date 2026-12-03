#include<bits/stdc++.h>
#define mod 1000000007
#define int long long
using namespace std;
int qpow(int a,int b=mod-2){
    int ans=1;
    while(b){
        if(b&1)ans=ans*a%mod;
        b>>=1;
        a=a*a%mod;
    }
    return ans;
}
namespace sol1{
int n,q;
map<vector<int>,bool>vis;
void dfs(vector<int>ve){
    if(vis[ve])return;
    vis[ve]=1;
    for(int x=0;x<n;x++)
    for(int l=0;l<=x;l++)
    for(int r=x;r<n;r++){
        vector<int>flc=ve;
        for(int i=l;i<=r;i++)
        flc[i]=x+1;
        dfs(flc);
    }
}
void solve(){
    vis.clear();
    vector<int>ve;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        ve.push_back(x);
    }
    dfs(ve);
    int ans=0;
    for(auto i:vis){
        int sum=0;
        for(int j:i.first)
        sum+=j;
        ans=(ans+qpow(q,sum))%mod;
    }
    cout<<ans<<'\n';
}
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t=1;
    cin>>c>>t;
    if(c<=2)while(t--)sol1::solve();
    //while(t--)solve();
    return 0;
}
// 208 away from oi
