#include<bits/stdc++.h>
using LL = long long;
const int N = 25;
int a[N], b[N];
std::vector<int> g[N];
int n, q;
int w, r;
int vis;
int s;
void flood(int x) {
	vis |= (1 << x);
	for (int y : g[x]) {
		if ((vis >> y) & 1)
			continue;
		if ((s >> y) & 1)
			flood(y);
	}
}
int son[N];
int len[N];
int fa[N];
int dfs(int x) {
	vis |= (1 << x);
	int lu = 0;
	len[x] = 0;
	son[x] = -1;
	fa[x] = -1;
	for (int y : g[x]) {
		if ((vis >> y) & 1)	{
			fa[x] = y;
			continue;
		}
		if ((s >> y) & 1) {
			lu += dfs(y);
			lu += 2;
			if (len[y] + 1 > len[x]) {
				len[x] = len[y] + 1;
				son[x] = y;
			}
		}
	}
	return lu;
}
//int top[N];
//void dfstop(int x, int u) {
//	top[x] = u;
//	vis |= (1 << x);
//	if (son[x] != -1)
//		dfstop(son[x], u);
//	for (int y : g[x]) {
//		if ((vis >> y) & 1)
//			continue;
//		if (y == son[x])
//			continue;
//		if ((s >> y) & 1)
//			dfstop(y, y);
//	}
//}
std::vector<int> lianlen;
bool lian() {
	//s是否联通 
	if (!s)
		return true;
	int rt = -1;
	for (int i = 0; i < n; ++i) {
		if ((s >> i) & 1) {
			rt = i;
			break;
		}
	}
	vis = 0;
	flood(rt);
	for (int i = 0; i < n; ++i) {
		if (((s >> i) & 1) && (!((vis >> i) & 1)))
			return false;
	}

	//现在要枚举那个人是根，然后砍掉前r + 1长的长链
	for (int i = 0; i < n; ++i) {
		if ((s >> i) & 1) {
			vis = 0;
			int now = dfs(i);
			//确定总长度是多少，以及sz，以及son, 
			//下一步就可以去求top
			//下一步取出所有长链
			//然后减去
			vis = 0;
			//dfstop(i, i);

			lianlen.clear();
			for (int j = 0; j < n; ++j) {
				if (((s >> j) & 1)) {
					for (int k : g[j]) {
						if ((i == j || k != son[j]) && ((s >> k) & 1) && k != fa[j])
							lianlen.push_back(len[k] + 1);
					}
				}
			}
			std::sort(lianlen.begin(), lianlen.end());
			std::reverse(lianlen.begin(), lianlen.end());

			for (int i = 0; i < lianlen.size() && i <= r; ++i)
				now -= lianlen[i];
			if (now <= w)
				return true;
		}
	}

	return false;
}
int co[N];
int tot = 0;
int t;
void dfsco(int x) {
	co[x] = tot;
	for (int y : g[x]) {
		if (co[y] || ((s >> y) & 1))
			continue;
		dfsco(y);
	}
}
LL f[N];
void dfsf(int x) {
	vis |= (1 << x);
	LL max = 0;
	LL m2 = 0;
	for (int y : g[x]) {
		if (((vis >> y) & 1) || ((s >> y) & 1))
			continue;
		dfsf(y);
		if (f[y] > max) {
			m2 = max;
			max = f[y];
		} else if (f[y] > m2) {
			m2 = f[y];
		}
	}
	f[x] = std::min((LL)b[x], a[x] + max + m2);
}
LL query() {
	t = ((1 << n) - 1) ^ s;
	for (int i = 0; i < n; ++i)
		co[i] = 0;
	tot = 0;
	for (int i = 0; i < n; ++i) {
		if (((t >> i) & 1) && !co[i]) {
			++tot;
			dfsco(i);
		}
	}

	LL max = 0;
	for (int c = 1; c <= tot; ++c) {
		LL min = 9e18;
		for (int i = 0; i < n; ++i) {
			if (co[i] == c) {
				vis = 0;
				dfsf(i);	
				LL m2 = 0;
				for (int j = 0; j < n; ++j) {
					if (co[j] == c) 
						m2 = std::max(m2, f[j]);
				}
				min = std::min(min, m2);
			}
		}
		max = std::max(max, min);
	}
	return max;
}
void work2() {
	scanf("%d %d", &w, &r);
	LL ans = 9e18;
	for (s = 0; s < (1 << n); ++s) {
		if (lian())
			ans = std::min(ans, query());
	}
	printf("%lld ", ans);
}
void work() {
	scanf("%d %d", &n, &q);
	for (int i = 0; i < n; ++i)
		scanf("%d %d", &a[i], &b[i]);
	for (int i = 0; i < n; ++i)
		g[i].clear();
	for (int i = 1; i < n; ++i) {
		int u, v;
		scanf("%d %d", &u, &v);
		--u;
		--v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while (q--)
		work2();
	puts("");
}
int main() {
	//freopen("std.in", "r", stdin);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int t;
	scanf("%*d %d", &t);
	while (t--)
		work();
	return 0;
}