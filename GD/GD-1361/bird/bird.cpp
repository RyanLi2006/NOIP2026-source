#include <bits/stdc++.h>
using namespace std;
const int N = 5005, mod = 1e9 + 7;
long long c, t, n, p, a[N], ans, res;
unordered_map<int, int> pw, vis[N], num;
void dfs(int x, int sum) {
	if (x > n) {
		(ans += pw[sum]) %= mod;
//		cout << sum << '\n';
		num[sum]++;
		res++;
		return;
	}
	for (int i = 1; i <= n; i++) {
		if (i > x) {
			vis[x][i] = 1;
			dfs(x + 1, sum + i);
			vis[x][i] = 0;
		}
		else if (!vis[i][x]) dfs(x + 1, sum + i);
		
	} 
	if (!a[x]) dfs(x + 1, sum);
}
void sol() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	pw[0] = 1;
	for (int i = 1; i < N; i++) pw[i] = pw[i - 1] * p % mod;
	ans = 0;
	if (c == 11 || c == 15 || c == 16 || c == 22 || c == 23) {
		ans = 1; res = 0;
		for (int i = 1; i <= n; i++) (ans *= (n + (!a[i]))) %= mod;
		for (int i = 1; i <= n; i++) (res += ((1 + n) * n / 2 % mod * ans / (n + (!a[i])) % mod)) %= mod;
		cout << res << '\n';
		return;
	}
	if (c <= 2) {
		num.clear();
		dfs(1, 0);
//		cout << res << '\n';
		cout << num.size() << '\n';
		return;
	}
}
int main() {
//	freopen("1.in", "r", stdin);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> c >> t;
	while (t--) sol();
	return 0;
}
/*
11 1
2 1
1 2


*/
