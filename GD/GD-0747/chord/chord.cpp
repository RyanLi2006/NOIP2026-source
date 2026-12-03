#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
using pii=pair<int,int>;
const int N=1e6+5;
ll mygcd(ll a,ll b){
    if(a < b) swap(a,b);
    while(b!=0){
        ll tt = a%b;
        a = b,b = tt;
    }
    return a;
}
ll calc(ll a,ll b,ll c){
    if(a<b) swap(a,b);
    return 1ll*(1ll*a+c)*(b+c) / mygcd(a+c,a-b);
}
ll tar(ll x,ll a,ll b){ //a = a+t,b=a
    if(b % x==0) return calc(a,b,0);
    ll c = x - b % x;
    return calc(a,b,c);
}
void sol(){
    ll a,b;
    cin>>a>>b;
    if(a <b) swap(a,b);
    ll t = a-b,ans = 9e18;
    if(t==0) ans =a;
    for(int i=1;i*i<=t;i++){
        if(t % i==0){
            ans = min(ans,tar(t/i,a,b));
            ans = min(ans,tar(i,a,b));
        }
    }
    cout<<ans<<'\n';
    return ;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int nm,T=1;
    cin>>nm>>T;
    while(T--){
        sol();
    }
    // sol();
    return 0;
}