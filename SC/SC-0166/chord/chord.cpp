#include <iostream>
using namespace std;
typedef long long ll;
typedef __int128 lll;

const lll inf = 1e35;

void solve() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	ll a, b;
	lll ans = inf;
	cin >> a >> b;
	if (a < b) swap(a, b);
	lll dif = a - b, s = a + b, m = a * b;
	if (!dif) {
		cout << a << '\n';
		return ;
	}
	for (ll i = 1; i * i <= dif; ++i) {
		if (dif % i) continue;
		lll x = (i - b % i) % i;
		lll sum = m + x * (s + x);
		ans = min(ans, sum / i);
		x = (dif / i - b % (dif / i)) % (dif / i);
		sum = m + x * (s + x);
		ans = min(ans, sum * i / dif);
	}
	ll lans = ans;
	cout << lans << '\n';
	return ;
}

int main () {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/