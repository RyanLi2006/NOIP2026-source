#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10;
const int mod=1e9+7;
int c,t,n,p,a[N],b[N],ans;
int qp(int x,int y){
    int res=1;
    while(y){
        if(y&1) res=res*x%mod;
        x=x*x%mod; y>>=1;
    }
    return res;
}
bool check(){
    for(int i=1;i<=n;++i){
        if(b[i]==a[i]) continue;
        if(b[i]>i&&b[b[i]]<b[i]) return false;
        if(b[i]<i&&b[b[i]]>b[i]) return false;
    }
    return true;
}
void dfs(int nm){
    if(nm==n){
        if(!check()) return;
        int sum=0;
        // for(int i=1;i<=n;++i) cout<<b[i]<<" ";
        // cout<<'\n';
        for(int i=1;i<=n;++i) sum+=b[i];
        ans=(ans+qp(p,sum))%mod;
        return;
    }
    for(int i=(a[nm+1]==0?0:1);i<=n;++i){
        b[nm+1]=i;
        dfs(nm+1);
    }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p; ans=0;
        for(int i=1;i<=n;++i) cin>>a[i];
        dfs(0); 
        cout<<ans<<'\n';
    }
    return 0;
}