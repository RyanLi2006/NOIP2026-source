#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll C,T,a[5010];
ll ksm(ll x,ll p) {
	if (x==1||p==0) return 1;
	ll tmp=ksm(x%mod*x%mod,p/2);
	if (p%2==0) return tmp;
	return tmp%mod*x%mod;
}
int main() { 
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while (T--) {
		ll n,p;
		cin>>n>>p;
		for (ll i=1;i<=n;i++) cin>>a[i];
		if (n==1) {
			cout<<(ksm(p,a[1])+p)%mod;
		}
	}
	return 0;
}
