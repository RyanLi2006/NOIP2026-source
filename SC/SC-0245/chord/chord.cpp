#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;

ull gcd(ull y, ull x) {
	if(x % y == 0) return y;
	return gcd(x % y, y);
}

ull lc(ull x, ull y) {
	return x * y / gcd(x, y);
}

bool prime(ull x) {
	if(x <= 1) return 0;
	for(ll i = 2; i * i <= x; i++) {
		if(x % i == 0) return 0;
	}
	return 1;
}

void solve(){
	ull a, b;
	cin >> a >> b;
	if(a > b) swap(a, b);
	ull c = b - a;
	if(c == 0) {
		cout << a << '\n';
		return ;
	}
	if(a > c) {
		ull d = c - (a % c == 0 ? c: a % c);
		ull e = a + d, f = b + d;
		cout << lc(e, f) << '\n';
	}else if(a == c) {
		cout << lc(a, b) << '\n';
	}else {
//a < c
//a + d = c / n

		ull d = (c % a == 0 ? a: c % a);
		if(d % (c / a) == 0) {
			ull e = a + d / (c / a), f = b + d / (c / a);
			cout << lc(e, f)  << '\n';
		}else {
			ull x = 0;
			if(prime(c)) {
				ull e = c, f = b + c - a;
				cout << lc(e, f) << '\n';
			} else {
				while(c % (a + x) != 0 && (a + x) * (a + x) <= c)x++;
				ull e = a + x, f = b + x;
				cout << lc(e, f) << '\n';
			}
		}
	}
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int T = 1, c;
	cin >> c >> T;
	while(T--) {
		solve();
	}
	
	return 0;
}