#include <bits/stdc++.h>

#define P (1'000'000'007)

long long p, powP[5001];
int n, a[5001];

namespace S1 {
	const int N = 6;

	int b[N + 1];

	int check(int l, int r) {
		for (int i = r; i >= l; i--)
			if (!(l <= b[i] && b[i] <= r)) return 0;
		for (int i = l; i <= r; i++)
			if (i < b[i])
				for (int j = b[i]; j ^ i; j--)
					if (b[j] <= i) return 0;
		return 1;
	}

	long long ans;
	void dfs(int m) {
		if (m > n) {
			for (int s = (1 << n) - 1; ~s; s--) {
				int flag = 1; for (int i = 1; i <= n; i++)
					if (s >> i - 1 & 1) flag &= b[i] == a[i];
				for (int i = 1, left = -1; i <= n && flag; i++)
					if (s >> i - 1 & 1) ;
					else {
						if (left == -1) left = i;
						if (i == n || (s >> i & 1)) flag &= check(left, i);
					}
				if (flag) {
					long long ret = 1;
					for (int i = n; i; i--) (ret *= powP[b[i]]) %= P;
					(ans += ret) >= P ? (ans -= P) : 0;
//					printf("\t"); for (int i = 1; i <= n; i++) printf("%d ", b[i]); puts("");
//					printf("\tans: %lld\n", ans);
					return ;
				}
			}
			return;
		}
		for (int i = !!a[m]; i <= n; i++)
			b[m] = i, dfs(m + 1);
	}

	void solve() {
		ans = 0;
		dfs(1);
		printf("%lld\n", ans);
	}
}

/*
namespace S2 {
	const int N = 16;

	long long sum[N + 1];

	long long f[N + 1][1 << N];

	void solve() {
		sum[0] = powP[0];
		for (int i = 1; i <= n; i++) sum[i] = (sum[i - 1] + powP[i]) % P;

		for (int i = n; i; i--) {
			for (int sss =
*/
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	int c, _; scanf("%d %d", &c, &_);
	while (_ --> 0) {
		scanf("%d %lld", &n, &p);
		for (int i =1; i <= n; i++) scanf("%d", &a[i]);

		powP[0] = 1; for (int i = 1; i <= n; i++) powP[i] = powP[i - 1] * p % P;

		if (n <= 6) S1::solve();
	}

	return 0;
}
