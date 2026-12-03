#include <bits/stdc++.h>

#define ll long long

using namespace std;

const ll inf = 0x3f3f3f3f3f3f3f3f;

int c, T;
ll a, b;

ll calc(ll g) {
	ll x;
	if(b % g == 0) x = 0;
	else x = g - b % g;
	return (a + x) * (b + x) / g;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while(T--) {
		cin >> a >> b;
		if(a == b) { cout << a << "\n"; continue; }
		if(a < b) swap(a, b);
		ll d = a - b, t = sqrt(d), res = inf;
		for(int i = 1; i <= t; i++) {
			if(d % i == 0) {
				res = min(res, calc(i));
				res = min(res, calc(d / i));
			}
		}
		cout << res << "\n";
	}
	return 0;
}