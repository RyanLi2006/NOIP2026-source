#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=7,mod=1e9+7;
int n,p,ans;
int a[N];
int b[N];
int pw(int b){
    int a=p,res=1;
    while(b){
        if(b&1){
            res=res*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
bool vis[N];
bool check(){
    memset(vis,0,sizeof(vis));
    for(int t=1;t<=n;t++){
        for(int i=1;i<=n;i++){
            int l,r;
            for(l=i;l and (vis[l] or b[l]==i);l--);
            l++;
            for(r=i;r<=n and (vis[r] or b[r]==i);r++);
            r--;
            if(l>r)continue ;
            for(int j=l;j<=r;j++){
                vis[j]=1;
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(!vis[i] and a[i]!=b[i]){
            return 0;
        }
    }
    return 1;
}
void dfs(int dep){
    if(dep==n+1){
        if(check()){
            int sum=0;
            for(int i=1;i<=n;i++){
                sum+=b[i];
                // cerr<<b[i]<<' ';
            }
            // cerr<<'\n';
            ans=(ans+pw(sum))%mod;
        }
        return ;
    }
    for(int i=0;i<=n;i++){
        b[dep]=i;
        dfs(dep+1);
    }
    return ;
}
void solve(){
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    ans=0;
    dfs(1);
    cout<<ans<<'\n';
    return ;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}