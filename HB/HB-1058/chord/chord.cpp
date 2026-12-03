#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define el '\n'
const ll N=1e5+5;
ll c;
ll gcd(ll x,ll y){
    if(x<y) swap(x,y);
    while(y){
        ll tmp=y;
        y=x%y;
        x=tmp;
    }
    return x;
}
void solve(){
    ll a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b){
        cout<<a<<el;
        return;
    }
    if(a==b-1){
        cout<<a*b<<el;
        return;
    }
    ll x=LONG_LONG_MAX;
    for(ll k=2*a/(b+a);k<=b-a+1;k++){
        if(k>1&&(a-k*b)%(k-1)==0&&(b-k*a)/(k-1)>=0){
            x=min(x,(b-k*a)/(k-1));
        }
    }
    ll ans=a/gcd(a,b)*b;
    if(x==LONG_LONG_MAX){cout<<ans;return;}
    a+=x;b+=x;
    cout<<min(ans,a/gcd(a,b)*b)<<el;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c;
    ll T=1;
    cin>>T;
    while(T--){
        solve();
    }
    return 0;
}