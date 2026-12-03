#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd (ll a, ll b) {
	if (b == 0) {
		return a;
	}
	return gcd (b, a % b);
}
void solve () {
	ll a, b;
	cin >> a >> b;
	ll g = gcd (a, b);
	ll minn = a * b / g;
	if (abs (a - b) == 1) {
		cout << a * b << "\n";
		return;
	}
	for (int i = 1; i <= 100000; i++) {
		a++;
		b++;
		g = gcd (a, b);
		minn = min(minn, a * b / g);
	}
	cout << minn << "\n";
}
int main () {
	freopen("chord.in", "r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve ();
	}
	return 0;
}
