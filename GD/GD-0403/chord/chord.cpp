#include <cstdio>
#include <algorithm>
using namespace std;
typedef long long ll;
ll c, t, a, b, d, am, X[100], P[100], n, ans;
void devide(ll D) {
	for (ll i = 0; i < 100; i++) X[i] = P[i] = 0;
	n = 0;
	for (ll i = 2; i * i <= D; i++) {
		if (D % i) continue;
		n++;
		X[n] = i;
		while (!(D % i)) D /= i, P[n]++;
	}
	if (D != 1) n++, X[n] = D, P[n] = 1;
}
void dfs(ll u/*u<=n*/, ll v/*multiple*/) {
	if (u > n) {
		ll s = (am / v) * v;
		while (s < am) s += v;
		if (s != v) while (s < am + d && !(d % s)) s += v;
		if (s >= am + d) return;
		ll x = s - am;
		ans = min(ans, (a + x) / v * (b + x));
		return;
	}
	for (ll i = 0; i <= P[u]; i++) {
		dfs(u + 1, v);
		v *= X[u];
	}
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while (t--) {
		scanf("%lld%lld", &a, &b);
		if (a > b) a ^= b ^= a ^= b;
		d = b - a;
		if (!d) {printf("%lld\n", a); continue;}
		if (d == 1) {printf("%lld\n", a * b); continue;}
		devide(d);
		am = a % d;
		if (!am) am = d;
		ans = 1e18 + 5;
		dfs(1, 1);
		printf("%lld\n", ans);
	}
	return 0;
} 
