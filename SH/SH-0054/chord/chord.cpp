#include <bits/stdc++.h> 
using namespace std;
typedef long long ll;
const ll INF=1e16;
ll C,T;
ll gcd(ll a,ll b) {
	if (b==0) {
		return a;
	}
	return gcd(b,a%b);
}
ll x,y;
ll ans=INF;
void get(ll fac) {
	ll mox=x%fac;
	ll moy=y%fac;
	if (mox!=moy) {
		return;
	}
	ll xx=x-mox+fac;
	ll yy=y-moy+fac;
	ans=min(ans,xx/gcd(xx,yy)*yy);
}
void solve(ll d) {
	for (ll i=1;i*i<=d;++i) {
		if (d%i!=0) {
			continue;
		}
		get(i);
		get(d/i);
	}
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while (T--) {
		cin>>x>>y;
		ans=x/gcd(x,y)*y;
		if (x<y) {
			swap(x,y);
		}
		ll d=x-y;
		if (d==0) {
			cout<<x<<"\n";
			continue;
		}
		solve(d);
		cout<<ans<<"\n";
	}
	return 0;
}

