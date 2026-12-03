#include <bits/stdc++.h>
using namespace std;
#define int long long
int T, a, b, c;
int fun(int x) {
	for (int i = 2; i <= sqrt(x); i ++) 
		if (x % i == 0) x /= i;
	return x; 
}
void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	if (a == b) {
		cout << a <<'\n';
		return; 
	}
	int n = __gcd(a, b);
	a /= n, b /= n;
	if (b - a == 1) {
		cout << a * b * n <<'\n';
		return;
	}
	if (b % a == 0) {
		cout << b * n <<'\n';
		return;
	}
	int x = b % a;
	while (x) {
		x = fun(x);
		b += x, a += x;
		x = b % a;
	}
	cout << b * n <<'\n';
	return;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> c >> T;
	while (T --) {
		solve();
	}
	return 0;
}

