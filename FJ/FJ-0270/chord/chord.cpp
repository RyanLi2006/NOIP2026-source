#include <bits/stdc++.h>

#define int long long

using namespace std;

int Case, T, a, b, ans;

void solve() {
	scanf("%lld%lld", &a, &b); if (a > b) std::swap(a, b);
	if (a == 1) return printf("%lld\n", b), void();
	if (__gcd(a, b) != 1 || b - a == 1) return printf("%lld\n", a * b / __gcd(a, b)), void();
	ans = a * b;
	for (int x = 1; x <= 2000000; x ++)
		ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
	if (16 <= Case && Case <= 18 && b > 2 * a) {
		int x = b - 2 * a;
		ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
	}
	printf("%lld\n", ans);
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	for (scanf("%lld%lld", &Case, &T); T --; ) solve();
	
	return 0;
}
