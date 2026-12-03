#include <bits/stdc++.h>
#define int long long

using namespace std;

int read() {
	int x = 0, f = 1; char c = getchar();
	while (!isdigit(c)) {
		if (c == '-')
			f = -1; c = getchar();
	} while (isdigit(c)) 
		x = x * 10 + c - '0', c = getchar();
	return x * f;
}

int n, q, a[200001], b[200001], p[200001], s[200002];
vector<int > T[200001];

void solve() {
	n = read(), q = read();
	for (int i = 1; i <= n; i++)
		a[i] = read(), b[i] = read();
	for (int i = 1, u, v; i < n; i++)
		u = read(), v = read(), T[u].push_back(v), T[v].push_back(u);
	for (int i = 1; i <= n; i++)
		p[i] = min(a[i] + a[i - 1], b[i]);
	for (int i = n; i; i--)
		s[i] = min(a[i] + a[i + 1], b[i]);
	for (int i = 2; i <= n; i++)
		p[i] = max(p[i - 1], p[i]);
	for (int i = n - 1; i; i--)
		s[i] = max(s[i + 1], s[i]);
	while (q--) {
		int w = read(), r = read(), ans = 2e18;
		for (int i = 1; i + w <= n; i++)
			ans = min(ans, max(p[i - 1], s[i + w + 1]));
		cout << ans << ' ';
	}
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c = read(), t = read();
	while (t--)
		solve();
	return 0;
}/*
upd on 8:46 T1 some questions
upd on 8:58 T1 get
upd on 9:26 T2 显 典
upd on 10:13 T2 不对，好像不是最多 2 次
upd on 12:03 T2 36pts */
