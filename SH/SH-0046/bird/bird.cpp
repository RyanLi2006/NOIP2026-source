#include <bits/stdc++.h>
using namespace std;
const int DMAXN = 85, MAXN = 5005, MOD = 1E9+7;
inline long long qpow(long long a, long long b) {
	long long ans = 1, base = a;
	while (b > 0) {
		if (b & 1) ans = ans * base % MOD;
		base = base * base % MOD;
		b >>= 1;
	}
	return ans;
}

int c, t, n, a[MAXN];
long long p;

struct tp {
	int a;
	int b;
	int c;
}tps[DMAXN];
bool operator < (const tp& t1, const tp& t2) {
	if (t1.a != t2.a) return t1.a < t2.a;
	else if (t1.b != t2.b) return t1.b < t2.b;
	else return t1.c < t2.c;
}
bool operator == (const tp& t1, const tp& t2) {
	return t1.a == t2.a && t1.b == t2.b && t1.c == t2.c;
}
int tpc;
long long dp[DMAXN * DMAXN], ans;

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		tps[tpc = 0] = {-1, -1, -1};
		memset(dp, 0, sizeof(dp));
		ans = 0;
		if (n == 1) {
			cout << ((a[1] == 0 ? 1 : 0) + p) % MOD << '\n';
		} else if (n == 2) {
			tps[++tpc] = {a[1], a[2], 0};
			tps[++tpc] = {1, a[2], 0};
			tps[++tpc] = {a[1], 2, 0};
			tps[++tpc] = {1, 1, 0};
			tps[++tpc] = {2, 2, 0};
			sort(tps + 1, tps + tpc + 1);
			for (int i = 1; i <= tpc; i++) {
				if (tps[i] == tps[i - 1]) continue;
				dp[tps[i].a + tps[i].b + tps[i].c]++;
			}
			for (int i = 0; i <= n * n; i++) {
				ans = (ans + qpow(p, i) * dp[i]) % MOD;
			}
			cout << ans << '\n';
		} else if (n == 3) {
			tps[++tpc] = {a[1], a[2], a[3]};
			tps[++tpc] = {a[1], a[2], 3};
			tps[++tpc] = {a[1], 2, a[3]};
			tps[++tpc] = {a[1], 2, 2};
			tps[++tpc] = {a[1], 2, 3};
			tps[++tpc] = {a[1], 3, 3};
			tps[++tpc] = {1, a[2], a[3]};
			tps[++tpc] = {1, a[2], 3};
			tps[++tpc] = {1, 1, a[3]};
			tps[++tpc] = {1, 1, 1};
			tps[++tpc] = {1, 1, 2};
			tps[++tpc] = {1, 1, 3};
			tps[++tpc] = {1, 2, a[3]};
			tps[++tpc] = {1, 2, 1};
			tps[++tpc] = {1, 2, 2};
			tps[++tpc] = {1, 2, 3};
			tps[++tpc] = {1, 3, 3};
			tps[++tpc] = {2, 2, a[3]};
			tps[++tpc] = {2, 2, 1};
			tps[++tpc] = {2, 2, 2};
			tps[++tpc] = {2, 2, 3};
			tps[++tpc] = {2, 3, 3};
			tps[++tpc] = {3, 2, 2};
			tps[++tpc] = {3, 2, 3};
			tps[++tpc] = {3, 3, 3};
			sort(tps + 1, tps + tpc + 1);
			for (int i = 1; i <= tpc; i++) {
				if (tps[i] == tps[i - 1]) continue;
				dp[tps[i].a + tps[i].b + tps[i].c]++;
			}
			for (int i = 0; i <= n * n; i++) {
				ans = (ans + qpow(p, i) * dp[i]) % MOD;
			}
			cout << ans << '\n';
		} else cout << p << '\n';
	}
	
	return 0;
}
