#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<bool> pr(1e9+10, 0);
set<ll> p; 

ll gcd(ll a, ll b) {
	if (b == 0ll) return a;
	return gcd(b, a%b);
}

void solve() {
	ll a, b;
	cin >>a>>b;
	if (a > b) swap(a, b);
	
	if (b - a == 1ll || a == 1ll) {
		cout <<b*a<<"\n";
		return ;
	}
	if (gcd(a, b) == a) {
		cout <<b<<"\n";
		return ;
	}
	ll res = b-a;
	if (res/a < 8000) {
		for (ll i = 1; i <= res; i ++) {
			if ((b+i) % (a+i) == 0) {
				cout <<b+i<<"\n";
				return;
			}
		}
	}
	
	for (ll i = 2, j = 1; ; i ++) {
		ll x = res*j, y = res*i;
		if (x-a == y-b) {
			if (res*j-a < 0) {
				j ++;
				continue;
			} 
			ll g = gcd(x, y);
			cout <<x*y/g<<"\n";
			return;
		}
	}
	
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >>c>>t;
	while (t--) {
		solve();
	}
	return 0; 
}

