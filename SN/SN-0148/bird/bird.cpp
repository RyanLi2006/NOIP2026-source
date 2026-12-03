// SN-0148 郭泓毅 汉中市龙岗学校
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

const ll M = 1e9+7;

ll pw(ll a, ll b) {
	ll res = 1 % M;
	a %= M;
	while (b > 0) {
		if (b&1) res = (res * a) % M;
		a = (a * a) % M;
		b >>= 1;
	}
	return res;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ll c, t;
	cin >> c >> t;
	
	while (t-->0) {
		ll n,p;
		cin >> n >> p;
		vector<ll> a(n+1);
		for (ll i=1;i<=n;i++) {
			cin >> a[i];
		}
	}
	return 0;
}
