#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll a, b;
ll w, z, x;
ll d;

ll gcd(ll a, ll b) {
	if (b == 0ll) return a;
	return gcd(b, a % b);
}

void solve() {
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return ;
	}
	w = a * b / gcd(a, b);
//	cout << w << '\n';
	if (a > b) swap(a, b);
	z = b - a;
	for (ll i = 1ll; i <= z; i++) {
		if (z / i < a) break;
		if (z % i) continue;
		d = z / i - a;
		w = min(w, (a + d) * (b + d) / gcd(a + d, b + d)); 
//		cout << w << ' ' << d << '\n';
	}
	for (ll i = 2ll; i * z < b && i * z > 0ll; i++) {
		if (i * z < a) continue;
		d = i * z - a;
		w = min(w, (a + d) * (b + d) / gcd(a + d, b + d));
	}
//	x = z - a;
//	if (x < 0) {
//		cout << w << '\n';
//		return ;
//	}
//	a += x;
//	b += x;
//	cout << a << ' ' << b << '\n';
//	w = min(w, a * b / gcd(a, b));
	cout << w << '\n';
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	
	int C, T;
	cin >> C >> T;
	while (T--) {
		solve();
	}
	
	return 0;
}
