#include <iostream>
constexpr int MOD = 1000000007;
int c, t, n, p, a[5005];
bool cases[500000];
int pows[100];
long long ans = 0;
int get(int num, int dig) {
	return num / pows[dig] % (n + 1);
}
int set(int num, int dig, int val) {
	if (dig == 0) return num / (n + 1) * (n + 1) + val;
	return (num / pows[dig + 1] * (n + 1) + val) * pows[dig] + num % pows[dig];
}
int qpow(int a, int b) {
	long long ans = 1;
	for (int i = 30; i >= 0; --i) {
		ans = ans * ans % MOD;
		if (b & (1 << i)) ans = ans * a % MOD;
	}
	return ans;
}
void dfs(int cas) {
	if (cases[cas]) return;
	int sum = 0;
	for (int i = 0; i < n; ++i) sum += get(cas, i);
	ans = (ans + qpow(p, sum)) % MOD;
	cases[cas] = true;
	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= i; ++i) {
			int awa = cas;
			for (int k = j; k <= i; ++k) awa = set(awa, k - 1, i);
			for (int k = i; k <= n; ++k) {
				awa = set(awa, k - 1, i);
				dfs(awa);
			}
		}
	}
}
int main() {
	std::freopen("bird.in", "r", stdin);
	std::freopen("bird.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cin >> c >> t;
	while (t--) {
		std::cin >> n >> p;
		pows[0] = 1;
		for (int i = 1; i <= n; ++i) pows[i] = pows[i - 1] * (n + 1);
		int numa = 0;
		for (int i = 0; i < n; ++i) {
			std::cin >> a[i];
			numa *= n + 1;
			numa += a[i];
		}
		ans = 0;
		dfs(numa);
		std::cout << ans << '\n';
	}
}
