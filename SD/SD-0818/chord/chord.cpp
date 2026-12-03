#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int test_id, t;
ll a, b;

ll gcd(ll _a, ll _b) {
	if (_b == 0) {return _a;}
	return gcd(_b, _a % _b);
}

ll lcm(ll _a, ll _b) {
	return _a * _b / gcd(_a, _b);
}

void solve1() { // b - a ½ÏÐ¡. 
	ll ans = lcm(a, b);
	for (ll i = 1; i <= b - a; i++) {
		ans = min(ans, lcm(a + i, b + i));
	}
	cout << ans << "\n";
}

void solve2() { // b - a = 1. 
	cout << a * b << "\n";
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> test_id >> t;
	while (t--) {
		cin >> a >> b; if (a > b) {swap(a, b);}
		if      (test_id <= 9)  {solve1();}
		else if (test_id <= 12) {solve2();}
		else if (test_id <= 15) {solve1();}
	}
	return 0;
} 
/*

*/
