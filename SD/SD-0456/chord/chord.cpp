#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll gcd(ll a, ll b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}

bool prime(ll t) {
	for (int i = 2; i < t / 2; i++) {
		if (t % i == 0) return false;
	}	
	return true;
}

void solve() {
	ll a, b;
	cin >> a >> b;
	if (a == b) {
		cout << a << endl;
	} else if (a <= 10 && b <= 10) {
		ll ans = 2e9;
		for (int x = 0; x <= 100; x++) {
			ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x));
		}
		cout << ans << endl;
	} else if (abs(a - b) == 1) {
		cout << a * b << endl;
	} else if (prime(abs(a - b))) {
		ll delta = abs(a - b);
		cout << delta * 2 << endl;
	} else {
		if (a > b) swap(a, b);
		ll delta = b - a;
		for (int x = 0; ; x += 1 ) {
			if (delta % (a + x) == 0) {
				cout << ((a + x) * (b + x) / gcd(a + x, b + x)) << endl;;
				break;
			}
		}
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	for (int i = 1; i <= t; i++) solve();
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
} 
