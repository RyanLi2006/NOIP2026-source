#include <iostream>
using namespace std;
constexpr int MOD = 1e9 + 7;
int c, t, n, p, a[5005];
int ans;
long long sum;
void solve() {
	scanf("%d%d", &n, &p);
	sum = 0;
	for (int i = 1; i <= n; ++i) {
		scanf("%d", a + i);
		sum += a[i];
	}
	ans = 1;
	while (sum) {
		if (sum & 1) ans = 1ll * ans * p % MOD;
		sum >>= 1; p = 1ll * p * p % MOD;
	}
	printf("%d\n", ans);
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) solve();
	return 0;
}
