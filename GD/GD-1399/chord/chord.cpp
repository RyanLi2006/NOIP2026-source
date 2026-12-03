#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 1e5 + 10;
constexpr ll oo = 1e18;
inline ll rd() {
	ll x = 0, f = 1; char ch = getchar();
	while (ch < '0' || ch > '9') { if (ch == '-') f = -1; ch = getchar(); }
	while (ch >= '0' && ch <= '9') { x = (x << 3) + (x << 1) + ch - '0'; ch = getchar(); }
	return x * f;
}
int gcd(int a, int b) {
	if (b == 0) return a;
	if (a < b) swap(a, b);
	return gcd(b, a % b); 
}
int c, t, a, b, x
ll ans;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = rd(), t = rd();
	while (t--) {
		a = rd(), b = rd();
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a > b) swap(a, b);
		x = b - a;
		ans = oo;
		for (int i = 1; i * i <= x; i++) {
			if (x % i == 0) {
				int y = - (b % i) + i;
				if (b % i == 0) y = 0;
				ll val = 1ll * (a + y) * (b + y) / gcd(a + y, b + y);
				ans = min(ans, val);
				i = x / i;
				y = - (b % i) + i;
				if (b % i == 0) y = 0;
				val = 1ll * (a + y) * (b + y) / gcd(a + y, b + y);
				ans = min(ans, val);
				i = x /	i;
			}
		}
		cout << ans << '\n';
	}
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
