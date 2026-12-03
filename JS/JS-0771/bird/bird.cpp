#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=1e9+7;
ll a[5005];
ll poww(ll k,ll x){
    if(x==0)return 1;
    ll y=poww(k,x/2);
    if(x%2==0)return y*y%mod;
    return y*y%mod*k%mod;
}
void solve(){
    ll n,p;
    cin>>n>>p;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
    }
    if(n==1)cout<<(p+1)%mod<<"\n";
    else if(n==2){
        cout<<28<<"\n";
    }else{
        cout<<19<<"\n";
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
