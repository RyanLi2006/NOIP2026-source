#include<bits/stdc++.h>
using namespace std;
#define ll long long
void inc() {
	ll c;
	cin >> c;
}
ll a, b;
ll minn;
ll tem;
void solve() {
	cin >> a >> b;
	if (a == b) {
		cout << a << "\n";
		return ;
	}
	if (a > b) swap(a, b);
	tem = b - a;
	if (tem >= a) {
		minn = INT_MAX;
		for (ll i = 1; i * i <= tem; i++) {
			if (tem % i != 0) continue;
			if (i >= a) minn = min(minn, i);
			if (tem / i >= a) minn = min(minn, tem / i);
		}
		cout << b + (minn - a) << "\n";
	} else {
		a = (a + tem - 1) / tem * tem;
		b = (b + tem - 1) / tem * tem;
		b /= tem;
		cout << a * b << "\n";
	}
}
ll t;
int main() {
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	inc();
	cin >> t;
	while (t--) {
		solve();
	}
	return 0;
}
