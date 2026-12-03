#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9 + 7;
const int N = 1e5 + 10;
inline int qpow(int x, int y) {
	int res = 1;
	for (; y; y >>= 1, x = x * x % mod)
		if (y & 1) res = res * x % mod;
	return res;
}
int tid;
int n, p, ans;
int a[N], b[N];
map <int, bool> mp;
void chk(bool flag) {
	if (flag) {
		for (int i = 1; i < n; i++) {
			if (b[i] == 0) continue;
			for (int j = i + 1; j <= n; j++)
				if (b[i] >= j && b[j] <= i) return;
		}
		for (int i = 1, mx = 0; i <= n; i++) {
			if (b[i] != 0) mx = max(mx, b[i]);
			if (b[i] == 0) if (mx >= i) return;
		}
		for (int i = n, mn = n + 1; i; i--) {
			if (b[i] != 0) mn = min(mn, b[i]);
			if (b[i] == 0) if (mn <= i) return;
		}
	}
	int val = 0;
	for (int i = 1; i <= n; i++) val = val * 10 + b[i];
	if (mp.count(val)) return;
	mp[val] = true;
	
	int s = 0;
	for (int i = 1; i <= n; i++) s += b[i];
	ans = (ans + qpow(p, s)) % mod;
}
void dfs_1(int pos) {
	if (pos > n) return chk(1);
	for (int i = 1; i <= n; i++) {
		b[pos] = i;
		dfs_1(pos + 1);
	}
	if (a[pos] == 0) b[pos] = 0, dfs_1(pos + 1);
}
void dfs_2(int pos) {
	if (pos > n) return chk(0);
	if (a[pos] == 0) {
		int i = pos;
		b[i] = 0, dfs_2(pos + 1);
		b[i] = i, dfs_2(pos + 1);
		if (a[ - 1] == i - 1 && i - 1 != 0) b[i] = i - 1, dfs_2(pos + 1);
		if (a[i + 1] == i + 1 && i + 1 <= n) b[i] = i + 1, dfs_2(pos + 1);
	} else b[pos] = a[pos], dfs_2(pos + 1);
}
void sub_1() {
	ans = 0;
	mp.clear(); for (int i = 1; i <= n + 5; i++) b[i] = 0;
	dfs_1(1); dfs_2(1); 
	cout << ans << '\n';
}
void solve() {
	cin >> n >> p;
	for (int i = 1; i <= n; i++) cin >> a[i];
	sub_1();
}
signed main() {
//	system("fc bird.out bird1.ans /w");
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int T; cin >> tid >> T; while (T--) solve();
}
/*
0 1
3 1
2 1 0


*/
