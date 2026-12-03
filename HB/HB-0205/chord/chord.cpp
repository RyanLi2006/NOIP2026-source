#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll gcd(ll a,ll b){
    return __gcd(a,b);
}
ll lcm(ll a,ll b){
    ll c=gcd(a,b);
    return 1ll*a/c*b;
}
void solve_small(ll a,ll b){
    ll ans=1e9;
    ll x=0;
    
    for(;x<=b;x++){
        ll temp=lcm(x+a,x+b);
        ans=min(ans,temp);
    }
    cout<<ans<<endl;
    return ;
}//45pts
void solve_A(ll a,ll b){
    cout<<lcm(a,b)<<endl;
    return ;
}//15pts
void solve(){
    ll a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    //a=min(a,b), b=max(a,b);
    if(a<=1000 && b<=1000) {solve_small(a,b); return ;}
    if(abs(a-b)==1) solve_A(a,b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t; cin>>c>>t;
    for(int i=1;i<=t;++i) solve();
    return 0;
}         