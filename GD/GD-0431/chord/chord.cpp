#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
const ll oo = 4e18 + 7;
void getmin(ll &a, ll b) {
	a = min(a, b);
}
ll solve(ll a, ll b) {
	if(a > b) swap(a, b);
	ll c = b - a;
	if(!c) return a;
	ll res = oo;
	for(ll g = 1; g * g <= c; g ++) {
		if(c % g) continue;
		ll x = (g + a - 1) / g * g;
		getmin(res, x * (x + c) / g);		
	}
	for(ll t = 1; t * t <= c; t ++) {
		if(c % t) continue;
		ll g = c / t;
		ll x = (g + a - 1) / g * g;
		getmin(res, x * (x + c) / g);		
	}
	return res;
}
int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while(T --) {
		ll a, b;
		cin >> a >> b;
		cout << solve(a, b) << "\n";
	}
	return 0;
}

