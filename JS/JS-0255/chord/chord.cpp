#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T;
ll a,b,d,k1,k2,ky;
ll gcd(ll x,ll y){
    if(y==0) return x;
    return gcd(y,x%y);
}
ll lcm(ll x,ll y){
    return x*y/gcd(x,y);
}
ll fd(ll x,ll y){
    ll res=1;
    for(ll i=1;i*i<x;i++){
        ll j=x/i;
        if(x%j==0&&j>=y) res=j;
        else if(x%j==0&&j<y) return res;
    }
    for(ll i=sqrt(x);i>=1;i--){
        if(x%i==0&&i>=y) res=i;
        else if(x%i==0&&i<y) return res;
    }
    return 1;
}
void solve(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(b%a==0){
        cout<<b<<'\n';
        return;
    }
    d=b-a;
    if(2*a>d) ky=d;
    else ky=fd(d,a);
    k1=b/ky;
    if(b%ky!=0) k1++;
    k2=a/ky;
    if(a%ky!=0) k2++;
    cout<<lcm(k1,k2)*ky<<'\n';
    /*k1=b/d;
    if(b%d!=0) k1++;
    k2=a/d;
    if(a%d!=0) k2++;
    cout<<k1*k2*d<<'\n';*/
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
