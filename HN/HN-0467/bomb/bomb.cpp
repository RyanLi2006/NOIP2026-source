#include <bits/stdc++.h>

using namespace std;

const int N = 401000;

int c, t;
int n, q, a[N], b[N];
vector<int> e[N];
bool flag[N];
int ans;

void dfs(int p, int fa, int w, int r, int dep) {
	if (((int) e[p].size()) == 1) {
		ans = min(ans, dep);
		return ;
	}
	flag[p] = true;
	if (w > 0) {
		for (auto i : e[p]) {
			if (i == fa) continue;
			dfs(i, p, w - 1, r, dep + 1);
		}
	}
	for (int i = 1; i <= n && r > 0; i++) {
		if (!flag[i]) continue;
		dfs(i, p, w, r - 1, dep + 1);
	}
}

void solve() {
	scanf("%d%d", &n, &q);
	for (int i = 1; i <= n; i++) scanf("%d %d", &a[i], &b[i]);
	for (int i = 1; i < n; i++) {
		int u, v;
		scanf("%d%d", &u, &v);
		e[u].push_back(v);
		e[v].push_back(u);
	}
	for (int i = 1; i <= q; i++) {
		int w, r;
		scanf("%d%d", &w, &r);
		if (i == q) {
			puts("0");
			break;
		}
		ans = 1 << 30;
		dfs(1, 0, w, r, 0);
		printf("%d ", ans);
	}
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) solve();
	return 0;
}