#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long;
const ull base = 10007;
const ull mod = 12332;
const ull MOD = 1e9 + 7;
const int N = 16;
int a[N], ca[N];
bool hash1[mod];
int c, t;
int n, p;
ull ans = 0;
ull qpow(ull a, ull b) {
	ull sum = 1;
	while (b) {
		if (b & 1) sum = (sum * a) % MOD;
		a = (a * a) % MOD ;
		b >>= 1;
	}
	return sum % MOD;
}
bool check() {
	int h = 0;
	for (int j = 1; j <= n; j++) {
		h = (h * base % mod + ca[j]) % mod;
	}
	if (!hash1[h]) {
		hash1[h] = true;
		return true;
	}
	return false;
}
void dfs(int i) {
	if (i == n + 1) {
		if (check()) {
			ull s = 0;
			for (int j = 1; j <= n; j++) {
				s = (s + ca[j]) % MOD;
//				cout << ca[j] << " ";
			}
//			cout << '\n';
			ans = (ans + qpow(p, s)) % MOD;
		}
		return;
	}
	dfs(i + 1);
	for (int l = 1; l <= i; l++) {
		for (int r = i; r <= n; r++) {
			for (int j = l; j <= r; j++) ca[j] = i;
			dfs(i + 1);
			for (int j = l; j <= r; j++) ca[j] = a[j];
		}
	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		ans = 0;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			ca[i] = a[i];
		}
		memset(hash1, 0, sizeof(hash1));
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
