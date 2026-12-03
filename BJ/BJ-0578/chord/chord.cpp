#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){
    return !b?a:gcd(b,a%b);
}
void solve(){
    ll a,b;
    cin >>a>>b;
    if(a>b){
        swap(a,b);
    }
    ll dif=b-a,tmp=dif;
    if(!dif){
        cout <<a<<"\n";
        return ;
    }
    vector<int> factor;
    factor.clear();
    for(ll i=1;i*i<=tmp;i++){
        if(tmp%i==0){
            factor.push_back(i);
            if(tmp!=i/tmp){
                factor.push_back(tmp/i);
            }
        }
    }
    ll ans=9e18;
    for(ll v:factor){
        ll x=((b+v-1)/v)*v-b;
        ll ta=a+x,tb=b+x;
        ans=min(ans,ta/gcd(ta,tb)*tb);
    }
    cout <<ans<<"\n";
    return ;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin >>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
