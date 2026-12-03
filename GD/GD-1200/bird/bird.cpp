#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5010;
const int mod = 1e9 + 7;
map<array<int, 17>, bool> vis;
array<int, 17> I;
int n, p, a[N], s[N];
ll pw[N * N], dp[N];
int calc(array<int, 17> A) {
	int res = 0;
	for (int i = 1; i <= n; i++) res += A[i];
	return res;
}
queue<array<int, 17> > q;
void Main() {
	vis.clear();
	scanf("%d%d", &n, &p);
	for (int i = 1; i <= 299; i++) {
		pw[i] = pw[i - 1] * p % mod;
	}
	array<int, 17> base = I;
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		base[i] = a[i];
	}
	vis[base] = true;
	ll ans = pw[calc(base)];
	q.push(base);
	while (!q.empty()) {
		array<int, 17> f = q.front();
		q.pop();
		for (int i = 1; i <= n; i++) {
			for (int j = i; j <= n; j++) {
				for (int k = i; k <= j; k++) {
					array<int, 17> g = f;
					for (int id = i; id <= j; id++) {
						g[id] = k;
					}
					if (vis[g]) continue;
					vis[g] = true;
					(ans += pw[calc(g)]) %= mod;
					q.push(g);
				}
			}
		}
	}
	printf("%lld\n", ans);
}
bool check(int l, int r, int x) {
	for (int i = l; i <= r; i++) {
		if (a[i] != x) return false;
	}
	return true;
}
void Main2() {
	scanf("%d%d", &n, &p);
	for (int i = 1; i <= n * n; i++) {
		pw[i] = pw[i - 1] * p % mod;
	}
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		s[i] = s[i - 1] + a[i];
	}
	memset(dp, 0, sizeof(dp));
	dp[0] = 1;
	for (int i = 1; i <= n; i++) {
		dp[i] = dp[i - 1] * pw[a[i]] % mod;
		for (int j = i; j >= 1; j--) {
			for (int k = j; k <= i; k++) {
				if (!check(j, i, k)) {
					(dp[i] += dp[j - 1] * pw[k * (i - j + 1)] % mod) %= mod;
				}
			}
		}
	}
	printf("%lld\n", dp[n]);
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	pw[0] = 1;
	int tt, tc;
	scanf("%d%d", &tt, &tc);
	if (tt <= 6) while (tc--) Main();
	else while (tc--) Main2();
	return 0;
}
