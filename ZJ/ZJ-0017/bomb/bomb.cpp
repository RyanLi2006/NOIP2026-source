#include <bits/stdc++.h>
int T, n, q, a[262144], b[262144], ans[32][32], dist[32][32], val[4096], ua, oo;
std::basic_string<int> g[262144];
bool f[4096][32][16][16], use[32];
void DFSd(int x, int F, int o, int d) {
	dist[o][x] = d;
	for(int y : g[x])
		if(y != F)
			DFSd(y, x, o, d + 1);
}
int DFSc(int x, int F) {
	ua |= 1 << x - 1;
	std::vector<int> w {0, 0};
	for(int y : g[x])
		if(y != F && use[y])
			w.push_back(DFSc(y, x));
	std::sort(w.begin(), w.end(), std::greater<int>());
	int val = std::min<long long>(0LL + w[0] + w[1] + a[x], b[x]);
	oo = std::max(val, oo);
	return val;
}
int main() {
	freopen("bomb.in", "rb", stdin);
	freopen("bomb.out", "wb", stdout);
	for(scanf("%*d%d", &T); T--; ) {
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
			scanf("%d%d", &a[i], &b[i]);
		for(int i = 1, u, v; i < n; i++)
			scanf("%d%d", &u, &v), g[u] += v, g[v] += u;
		for(int i = 1; i <= n; i++)
			DFSd(i, 0, i, 0);
		int Tn = 1 << n;
		for(int j = 0; j <= 2 * n; j++)
			for(int k = 0; k <= n; k++)
				for(int p = 1; p <= n; p++)
					f[1 << p - 1][j][k][p] = true;
		for(int i = 0; i < Tn; i++)
			for(int j = 0; j <= 2 * n; j++)
				for(int k = 0; k <= n; k++)
					for(int p = 1; p <= n; p++)
						if(f[i][j][k][p]) {
							for(int u = 1; u <= n; u++)
								if(~i >> u - 1 & 1) {
									bool near = false;
									for(int uu : g[u])
										if(i >> uu - 1 & 1)
											near = true;
									if(near) {
										if(j + 1 <= 2 * n && k + 1 <= n)
											f[i | 1 << u - 1][j + 1][k + 1][u] = true;
										if(j + dist[p][u] <= 2 * n)
											f[i | 1 << u - 1][j + dist[p][u]][k][u] = true;
									}
								}
						}
		for(int h = 0; h < Tn; h++) {
			for(int i = 1; i <= n; i++)
				use[i] = h >> i - 1 & 1;
			static int minc[4096];
			for(int i = 0; i < Tn; i++)
				minc[i] = -1;
			for(int i = 1; i <= n; i++)
				if(use[i]) {
					ua = oo = 0, DFSc(i, 0);
					int v = oo;
					if(minc[ua] == -1)
						minc[ua] = v;
					else
						minc[ua] = std::min(minc[ua], v);
				}
			int sum = 0;
			for(int i = 0; i < Tn; i++)
				sum = std::max(sum, minc[i]);
			val[h] = sum;
		}
		for(int j = 0; j <= 2 * n; j++)
			for(int k = 0; k <= n; k++) {
				ans[j][k] = 1000000000;
				for(int i = 0; i < Tn; i++) {
					bool ok = false;
					for(int p = 1; p <= n; p++)
						if(f[i][j][k][p])
							ok = true;
					if(ok)
						ans[j][k] = std::min(ans[j][k], val[Tn - 1 - i]);
				}
			}
		for(int i = 1, w, r; i <= q; i++)
			scanf("%d%d", &w, &r),
			printf("%d ", ans[std::min(w, 2 * n)][std::min(r, n)]);
		printf("\n");
		for(int i = 1; i <= n; i++)
			g[i].clear();
		memset(f, 0, sizeof f);
	}
	return 0;
}
