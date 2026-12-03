#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=1e9+7;
int c,t;
ll ksm(ll a,ll b) {
	ll res=1;
	while(b) {
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
}
void solve()
{
    ll n,p;
    vector<ll> a(n+1);
    ll res=0;
    for(int i=1;i<=n;i++) {
    	cin>>a[i];
	}
	for(int i=1;i<=n;i++) {
		res=(res+1ll*n*(n+1)/2%mod*ksm(n,n-1))%mod;
	}
	ll ans=ksm(p,res);
	cout<<ans<<'\n';
}
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}

