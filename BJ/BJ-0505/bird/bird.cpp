#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const long long mod=1e9+7;
ll a[500005],pre[500005];
ll po(ll di,ll zh){
    if(zh==0) return 1;
    ll c=po(di,zh/2);
    if(zh%2==0) return c*c%mod;
    else return c*c%mod*di%mod;
}
void solve(){
    int n,p;
    cin>>n>>p;
    ll ans=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pre[i]+=a[i];
    }
    ll cnt=0;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            cnt+=po(p,pre[r]-pre[l]);
            cnt%=mod;
        }
    }
    cout<<cnt+po(p,n*2)<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}