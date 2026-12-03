#include <bits/stdc++.h>
using namespace std;
#define ll long long
int cid;
ll a,b,c;
ll ans;
void check(ll d) {
    ll v=(b+d-1)/d*d-b;
    ans=min(ans,(a+v)*(b+v)/__gcd(a+v,b+v));
}
void Main() {
    cin>>a>>b;
    if(a==b) {
        cout<<a<<'\n';
        return;
    }
    if(a<b) swap(a,b);
    c=a-b;
    ans=1e18;
    for(ll x=1;x*x<=c;++x) {
        if(c%x==0) check(x),check(c/x);
    }
    cout<<ans<<'\n';
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t;
    cin>>cid>>t;
    while(t--) Main();
}