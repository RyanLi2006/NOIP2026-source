#include <bits/stdc++.h>

using namespace std;
using LL = long long;
using cint = const int;
using cLL = const long long;
using uint = unsigned int;
using uLL = unsigned long long;

#define N 5005
#define base 137
#define mod 1000000007
#define inf 1000000007

const double PI = acos(-1.0);
const double eps = 1e-9;

int n, pdd;
int a[N];

LL ans = 0ll;

LL mod_pow(LL a, LL b) {
	LL res = 1ll;
	for (; b; b >>= 1, a = a * a % mod)
		if (b & 1)
			res = res * a % mod;
	return res;
}

int color[N];
set<array<int, 6>> st;
array<int, 6> fb;
void dfs(cint p) {
	if (p == n + 1) {
		if (st.count(fb)) return;
		st.emplace(fb);
//		printf("b: "); for (int i = 0; i < n; ++i) cout << fb[i] << " \n"[i == n - 1];
		LL sum = 0;
		for (int i = 0; i < n; ++i)
			sum += fb[i];
		(ans += mod_pow(pdd, sum)) %= mod;
		return;
	}
	dfs(p + 1);
	for (int l = color[p]; l >= 1; --l)
		for (int r = color[p]; r <= n; ++r) {
			array<int, 6> tmp(fb);
			for (int i = l; i <= r; ++i)
				fb[i - 1] = color[p];
			dfs(p + 1);
			fb.swap(tmp);
		}
	return;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	for (; t--; ) {
		scanf("%d%d", &n, &pdd);
		for (int i = 1; i <= n; ++i) {
			scanf("%d", &a[i]);
			;
		}
		if (c <= 2) {
			ans = 0;
			st.clear();
			array<int, 6>().swap(fb);
			for (int i = 0; i < n; ++i)
				fb[i] = a[i + 1];
			iota(color + 1, color + n + 1, 1);
			do dfs(1);
			while (next_permutation(color + 1, color + n + 1));
			printf("%lld\n", ans);
			continue;
		}
		if (*max_element(a + 1, a + n + 1) == 0) {
			static LL dp[N * N];
			cint V = n * n;
			dp[0] = 1ll;
			for (int i = 1; i <= n; ++i)
				for (int j = V; j >= 0; --j)
					for (int k = 0; k <= n && j - k >= 0; ++k)
						(dp[j] = dp[j - k] + k) %= mod;
			ans = 0;
			for (int j = 0; j <= V; ++j)
				(ans += dp[j] * mod_pow(pdd, j)) %= mod;
			printf("%lld\n", ans);
			continue;
		}
	}
	return 0;
}

// 3 1 2 2 0 0
