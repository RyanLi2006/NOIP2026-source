#include <bits/stdc++.h>
using namespace std;
#define ll long long 
ll C;
ll gcd(ll a,ll b) {
    if (!b) return a;
    return gcd(b,a%b);
}
ll lcm (ll a,ll b) {
    return a*b/gcd(a,b);
}
void Solve () {
    ll a,b;
    cin>>a>>b;
    if (a>b) swap(a,b);
    ll d=b-a;
    ll ans=1e18;
    if (d==0) {
    	cout<<a<<"\n";
    	return;
	}
    for (ll i=1;i*i<=d;++i) {
        if (d%i==0) {
            ll na=a+(a%i!=0?i:0)-a%i,nb=b+(b%i!=0?i:0)-b%i;
            ll res=lcm(na,nb);
            ans=min(ans,res);
            if (i*i!=d) {
                ll x=d/i;
                ll na=a+(a%x!=0?x:0)-a%x,nb=b+(b%x!=0?x:0)-b%x;
                ll res=lcm(na,nb);
                ans=min(ans,res);
            }
        }
    }
    cout<<ans<<"\n";
}
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    ll T=1; cin>>C>>T;
    while (T--) Solve();
    return 0;
}