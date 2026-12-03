#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;

ll gcd(ll p,ll q){
    if(q==0) return p;
    return gcd(q,p%q);
}
ll ans;
void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<endl;return;
    }
    if(a>b) swap(a,b);
    ll d=b-a;ans=a*b;
    for(ll i=1;i*i<=d;i++){
        if(d%i!=0) continue;
        ll ad=(a%i==0)?(0):(i-a%i);
        ans=min(ans,(a+ad)/gcd(a+ad,b+ad)*(b+ad));
        ad=(a%(d/i)==0)?(0):((d/i)-a%(d/i));
        ans=min(ans,(a+ad)/gcd(a+ad,b+ad)*(b+ad));
    }
    cout<<ans<<endl;
}
//g++ -std=c++14 -O2 -static -Wall chord.cpp -o chord
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,T;cin>>c>>T;
    while(T--){
        solve();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
//big#Surprise@26