#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
#define int long long
int n,p,ans,mi[250005];//,a[5005],ans;
vector<int>a;
int vis[117649];
int incode(vector<int>d){
    int res=0;
    for(int i=0;i<n;i++){
        res=res*7+d[i];
    }
    return res;
}
void dfs(vector<int>d){
    int cd=incode(d);
    if(vis[cd])return;
    // cout<<cd<<endl;
    vis[cd]=1;
    int S=0;
    for(int i=0;i<n;i++)S+=d[i];
    ans=(ans+mi[S])%mod;
    vector<int>nd;
    for(int l=0;l<n;l++)
        for(int r=l;r<n;r++)
            for(int k=l;k<=r;k++){
                nd=d;
                for(int i=l;i<=r;i++)nd[i]=k+1;
                dfs(nd);
            }
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=100000;i++)mi[i]=mi[i-1]*p%mod;
    a.resize(n);
    for(int i=0;i<n;i++)cin>>a[i];
    memset(vis,0,sizeof(vis));
    ans=0;
    dfs(a);
    cout<<ans<<endl;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    mi[0]=1;
    int T;cin>>T;cin>>T;
    while(T--)solve();
    return 0;
}