#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=1e9+7;
ll pw(ll x,ll k){
    ll ans=1,cur=x;
    while(k){
        if(k&1) ans=(ans*cur)%mod;
        k>>=1;
        cur=(cur*cur)%mod;
    }
    return ans;
}
void solve(){
    ll n,p,a[1000],ans=0;
    cin>>n>>p;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=0;i<=3;i++){
        if(a[1]!=0&&i==0) continue;
        for(int j=0;j<=3;j++){
            if(a[2]!=0&&j==0) continue;
            for(int k=0;k<=3;k++){
                if(a[3]!=0&&k==0) continue;
                ans=(ans+pw(p,i+j+k)%mod)%mod;
            }
        }
    }
    cout<<ans;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    ll c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}

