#include<bits/stdc++.h>
using LL = long long;
const int MOD = 1e9 + 7;
using ULL = unsigned long long;
namespace hash {
	const int M = 1000005;
	const int MOD = 1145141;
	int head[MOD], nxt[M];
	ULL key[M];
	int cnt = 0;
//	bool count(ULL x) {
//		int pos = x % MOD;
//		for (int i = head[pos]; i; i = nxt[i]) {
//			if (key[i] == x)
//				return true;
//		}
//		return false;
//	}
	bool insert(ULL x) {
		int pos = x % MOD;
		for (int i = head[pos]; i; i = nxt[i]) {
			if (key[i] == x)
				return false;
		}
		++cnt;
		key[cnt] = x;
		nxt[cnt] = head[pos];
		head[pos] = cnt;
		return true;
	}
}
const int N = 7;
int a[N];
ULL mask[N][N];
int ans;
int n, qp[N * N];
void dfs(ULL now, int sum) {
	if (!hash::insert(now))
		return ;
	ans += qp[sum];
	if (ans >= MOD)
		ans -= MOD;

	std::vector<int> tmp(n + 1);
	for (int x = 1; x <= n; ++x) {
		for (int l = 1; l <= x; ++l) {
			tmp.clear();
			ULL old = now;
			int osum = sum;
			for (int r = l; r <= n; ++r) {
				tmp[r] = a[r];
				now ^= (mask[r][a[r]] ^ mask[r][x]);
				sum += (x - a[r]);
				a[r] = x;
				if (r >= x)
					dfs(now, sum);
			}
			now = old;
			sum = osum;
			for (int i = l; i <= n; ++i)
				a[i] = tmp[i];
		}
	}
}
std::mt19937_64 gen(time(0));
void work() {
	int tmp;
	scanf("%d %d", &n, &tmp);
	for (int i = 1; i <= n; ++i)
		scanf("%d", &a[i]);
	qp[0] = 1;
	for (int i = 1; i <= n * n; ++i)
		qp[i] = (LL)qp[i - 1] * tmp % MOD;
	for (int i = 1; i <= n; ++i) {
		for (int j = 0; j <= n; ++j)
			mask[i][j] = gen();
	}
	ULL now = 0;
	int sum = 0;
	for (int i = 1; i <= n; ++i) {
		sum += a[i];
		now ^= mask[i][a[i]];
	}
	ans = 0;
	dfs(now, sum);
	printf("%d\n", ans);
}
int main() {
	//freopen("std.in", "r", stdin);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int t;
	scanf("%*d %d", &t);
	while (t--)
		work();
	return 0;
}