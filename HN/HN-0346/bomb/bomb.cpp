#include <bits/stdc++.h>

using namespace std;

const int inf = 0x3f3f3f3f;

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);

	int c, t, n, q;
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		vector<int> a(n), b(n);
		for (int u = 0; u < n; u++) {
			cin >> a[u] >> b[u];
		}
		vector<vector<int>> e(n);
		for (int i = 0, u, v; i < n - 1; i++) {
			cin >> u >> v;
			u--, v--;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		vector<vector<int>> dis(n, vector<int>(n));
		for (int x = 0; x < n; x++) {
			vector<pair<int, int>> sq{{x, -1}};
			for (int i = 0; i < n; i++) {
				int u = sq[i].first, fa = sq[i].second;
				for (int v : e[u]) {
					if (v != fa) {
						dis[x][v] = dis[x][u] + 1;
						sq.emplace_back(v, u);
					}
				}
			}
		}
		auto check = [&](int w, int r, int lim) {
			set<array<int, 5>> vis;
			auto dfs = [&](auto&& self, array<int, 5> node) -> bool {
				if (!vis.insert(node).second) {
					return false;
				}
				int f = node[0];
				if (f == 0) {
					int s = node[1], w = node[2], r = node[3], x = node[4];
					for (int u = 0; u < n; u++) {
						if (!(s >> u & 1)) {
							continue;
						}
						for (int v : e[u]) {
							if (!(s >> v & 1) && dis[x][v] <= w) {
								if (self(self, {0, s | (1 << v), w - dis[x][v], r, v})) {
									return true;
								}
							}
						}
					}
					for (int u = 0; u < n; u++) {
						if (!(s >> u & 1)) {
							continue;
						}
						for (int v : e[u]) {
							if (!(s >> v & 1) && r >= 1 && w >= 1) {
								if (self(self, {0, s | (1 << v), w - 1, r - 1, v})) {
									return true;
								}
							}
						}
					}
					return self(self, {1, s, 0, 0, 0});
				} else {
					int s = node[1], t = node[2];
					if ((s | t) == (1 << n) - 1) {
						return true;
					}
					for (int u = 0; u < n; u++) {
						if ((s | t) >> u & 1) {
							continue;
						}
						vector<int> z;
						for (int v : e[u]) {
							if ((s | t) >> v & 1) {
								z.push_back((s >> v & 1) ? 0 : a[v]);
							}
						}
						if (z.size() + 1 >= e[u].size()) {
							sort(z.begin(), z.end(), greater<int>());
							z.insert(z.end(), {0, 0});
							if (min<long long>(1ll * a[u] + z[0] + z[1], b[u]) <= lim) {
								if (self(self, {1, s, t | (1 << u), 0, 0})) {
									return true;
								}
							}
						}
					}
					return false;
				}
			};
			for (int x = 0; x < n; x++) {
				if (dfs(dfs, {0, 1 << x, w, r, x})) {
					return true;
				}
			}
			return false;
		};
		for (int w, r; q--; ) {
			cin >> w >> r;
			int lt = 0, rt = inf, ans;
			while (lt <= rt) {
				int mid = lt + rt >> 1;
				if (check(w, r, mid)) {
					rt = mid - 1, ans = mid;
				} else {
					lt = mid + 1;
				}
			}
			cout << ans << ' ';
		}
		cout << '\n';
	}
	return 0;
}

/*
T3 T4 怎么这么难/ll/ll
*/

/*
ZZZZZZZ  RRRRRRRR    RRRRRRRR
     Z   R      RR   R      RR
    Z    R      RR   R      RR
   Z     RRRRRRRR    RRRRRRRR
  Z      R RR        R RR
 Z       R   RR      R   RR
Z        R    RR     R    RR
ZZZZZZZ  R      RRR  R      RRR

zrr 保佑！永不挂分！
*/












/*
logfile:
08:15 完成基础配置
08:32 完成工作区构建
08:35 浏览完题目 PDF
08:47 通过 T1 大样例
08:50 完成 T1 逻辑检查
08:58 建立 T2 模拟方向
09:12 整理模拟实现方法
10:09 完成 T2 实现 & 大样例测试
10:16 优化输入输出，性能有提升
10:47 T3 无明显进展
10:58 确定 T4 8 分暴力思路
11:40 完成 T4 8 分实现 & 大样例测试
11:44 T4 第一轮剪枝，性能提升巨大
11:50 估算 T3 暴搜状态量
12:00 完成 T3 8 分实现 & 大样例测试
12:30 研究 T3 性质无果
12:45 测试了 T3 极限性能
*/