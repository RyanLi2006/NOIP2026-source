#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005, mod = 1e9 + 7;
int a[N], n, b[N], vis[N], pw[N], p, ans;

set<int> g[N];

bool check(int u) {
	vis[u] = 1;
	bool res = true;
	for (auto v : g[u]) {
		if (vis[v]) return false;
		res = (res && check(v));
	}	
	return res;
}

void dfs(int i) {
	if (i > n) {
		bool flag = true;
		for (int i = 1; i <= n; i++) {
			if (b[i] == i || b[i] == 0) continue;
			//~ for (int j = min(i, b[i]); j <= max(i, b[i]); j++) {
				//~ if (j == b[i]) continue;
				//~ g[b[i]].insert(j);
			//~ }
			g[b[i]].insert(i);
			vis[i] = 0;
		}
		for (int i = 1; i <= n; i++) {
			if (b[i] == i || b[i] == 0) 
			if (!check(i)) flag = false;
		}
		for (int i = 1; i <= n; i++) {
			if (!vis[i]) flag = false;
		}
		for (int i = 1; i <= n; i++) if (b[i] != 0 && b[b[i]] == 0) flag = false;
		if (flag) {
			int sum = 0;
			for (int i = 1; i <= n; i++) 
				sum += b[i];
			ans += pw[sum];
			ans %= mod;
		}
		//~ if (flag) {
			//~ for (int i = 1; i <= n; i++) {
				//~ cout << b[i] << ' ';
			//~ }
			//~ cout << '\n';
		//~ }
		for (int i = 1; i <= n; i++) g[i].clear();
		return;	
	}
	if (a[i] == 0) b[i] = 0, dfs(i + 1);
	for (int j = 1; j <= n; j++) {
		b[i] = j;
		dfs(i + 1);
	}
}

void solve1() {
	ans = 0;
	cin >> n >> p;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	pw[0] = 1;
	for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % mod;
	dfs(1);
	cout << ans << '\n';
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve1();
	}
	return 0;
}
/*
怎么感觉这么难啊。
会不会是一个 DAG 上的东西？
b[i]=j，说明有一个先后顺序。最后一次停留在 i 的时刻早于 j。
存在环是错误的。必要性是有的。这个充分吗？
其他的 b 序列都能做到可达吗？
先认定这个是对的。
那么必然有 b[i] = i 或 b[i] = 0。
那这是颗树啊。
森林。

一段极大联通是否是一段区间？是的吧
那是不是有个 n^5 的区间 dp。
错误的。

枚举 S 是 n^2 的。
A 咋做。

我先写个 n^n 吧。
顺从了。。。

0 1
3 1
2 1 0

0 1
3 1
3 2 1

结论错了。没时间想了。希望能有分吧。

*/
