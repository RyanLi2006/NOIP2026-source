#include<bits/stdc++.h>
using namespace std;
int c, t, a, b, dif, tmpa, tmpb;
long long ans;
int gcd(int x, int y) {
	if (y == 0) {
		return x;
	}
	else {
		return gcd(y, x % y);
	}
}
long long cal(int x, int y) {
	return 1ll * x / gcd(x, y) * y;
}
void check(int x) {
	tmpa = (a + x - 1) / x * x;
	tmpb = (b + x - 1) / x * x;
	ans = min(ans, cal(tmpa, tmpb));
	return;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a > b) {
			swap(a, b);
		}
		dif = b - a;
		ans = 4e18;
		for (int i = 1; i * i <= dif; i++) {
			if (dif % i != 0) {
				continue;
			}
			check(i);
			check(dif / i);
		}
		cout << ans << '\n';
	}
	return 0;
}
