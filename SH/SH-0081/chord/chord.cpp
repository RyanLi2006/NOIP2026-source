#include<iostream>
using namespace std;
typedef long long ll;
#ifndef DEBUG
#define endl '\n'
#endif // DEBUG
void solve();
int main() {
#ifndef DEBUG
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
#endif
    int c,t;
    cin>>c>>t;
    while(t--) solve();
}
ll gcd(ll a,ll b) { return b?gcd(b,a%b):a; }
void solve() {
    ll a,b;
    cin>>a>>b;
    if(a<b) swap(a,b);
    ll d=a-b,ans=5e18;
    if(d==0) {
        cout<<a<<endl;
        return;
    }
    auto upd=[&](ll i) {
        ll x=a%i?i-a%i:0;
        ll g=gcd(a+x,b+x);
        ans=min(ans,(a+x)/g*(b+x));
    };
    for(ll i=1;i*i<=d;i++) if(d%i==0) upd(i),upd(d/i);
    cout<<ans<<endl;
}
