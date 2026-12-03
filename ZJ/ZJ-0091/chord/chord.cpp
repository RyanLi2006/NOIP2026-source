#include <bits/stdc++.h>
#define FL(i, a, b) for (int i = (a); i <= (b); ++i)
#define FR(i, a, b) for (int i = (a); i >= (b); --i)
#define fi first
#define se second
#define eb emplace_back
#define Sz(v) ((int)(v).size())
using namespace std;
typedef long long ll; // check ll
ll a, b, ans;
ll gcd(ll x, ll y) {
	if (!y) return x;
	return gcd(y, x % y);
}
void Work(ll g) {
	if (a % g != b % g) return;
	ll x = (g - a % g) % g;
	ans = min(ans, (a + x) * (b + x) / g);
}
void Solve() {
	scanf("%lld %lld", &a, &b);
	if (a > b) swap(a, b);
	if (a == b) {
		printf("%lld\n", a);
		return;
	}
	ans = a * b / gcd(a, b);
	for (ll g = 1; g * g <= b - a; ++g) {
		Work(g);
		if (g * g != b - a) Work((b - a) / g);
	}
	printf("%lld\n", ans);
}
int main() {
//	freopen("chord6.in", "r", stdin);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int T;
	scanf("%*d %d", &T);
	while (T--) {
		Solve();
	}
	return 0;
}
