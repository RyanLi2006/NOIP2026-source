#include <bits/stdc++.h>
using namespace std;
#define il inline 
#define ll long long 
const int N=4e5+5,V=4e5;
il void solve() {
    ll a,b;
    cin>>a>>b;
    if(a==b){cout<<a<<'\n';return;}
    if(a<b)swap(a,b);
    ll val=a-b,ans=5e18;
    for(int i=1;1ll*i*i<=val;i++) {
        if(val%i)continue;
        ll t=i;ll x=(b+t-1)/t*t-b;
        ans=min(ans,(x*x+(a+b)*x+a*b)/t);
        t=val/i;x=(b+t-1)/t*t-b;
        ans=min(ans,(x*x+(a+b)*x+a*b)/t);
    }
    cout<<ans<<'\n';
}
int main() {
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T,cid;cin>>cid>>T;while(T--)solve();
    return 0;
}