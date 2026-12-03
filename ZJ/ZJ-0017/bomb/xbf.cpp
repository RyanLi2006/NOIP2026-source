#include <bits/stdc++.h>
int T, n, q, a[2048], b[2048], dist[2048][2048], dsn[2048], dnc, ste[2048], up[2048], down[2048];
std::basic_string<int> g[2048];
bool use[2048];
void DFSd(int x, int F, int o, int d) {
	dist[o][x] = d;
	for(int y : g[x])
		if(y != F)
			DFSd(y, x, o, d + 1);
}
void DFSo(int x, int F) {
	dsn[x] = ++dnc;
	for(int y : g[x])
		if(y != F)
			DFSo(y, x);
	ste[x] = dnc;
}
int fv[2048], fx[2048], gv[2048], gx[2048];
void DFScd(int x, int F) {
	int max = 0, sec = 0;
	for(int y : g[x])
		if(y != F && use[y]) {
			DFScd(y, x);
			int v = fv[y];
			if(v > max)
				sec = max, max = v;
			else if(v > sec)
				sec = v;
			fx[x] = std::max(fx[x], fx[y]);
		}
	fv[x] = std::min<long long>(0LL + a[x] + max + sec, b[x]),
	fx[x] = std::max(fx[x], fv[x]);
}
void DFScu(int x, int F) {
	std::vector<int> vs {gv[x], 0, 0}, xs {gx[x], 0};
	for(int y : g[x])
		if(y != F && use[y])
			vs.push_back(fv[y]), xs.push_back(fx[y]);
	std::sort(vs.begin(), vs.end(), std::greater<int>()),
	std::sort(xs.begin(), xs.end(), std::greater<int>());
	for(int y : g[x])
		if(y != F && use[y]) {
			long long w = 0LL + a[x] + vs[0] + vs[1];
			if(vs[2] < fv[i])
				w = w + vs[2] - fv[i];
			gv[y] = std::min<long long>(w, b[x]),
			gx[y] = std::max(gv[y], xs[fx[y] == xs[0]]),
			DFScu(y, x);
		}
}
int calc() {
	for(int i = 1; i <= n; i++)
		fx[i] = gx[i] = 0;
	int rt = 0;
	for(int i = 1; i <= n; i++)
		if(use[i]) {
			rt = p;
			break;
		}
	DFScd(rt, 0), DFScu(rt, 0);
	for(int i = 1; i <= n; i++);
}
int main() {
//	freopen("bomb.in", "rb", stdin);
//	freopen("bomb.out", "wb", stdout);
	for(scanf("%*d%d", &T); T--; ) {
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
			scanf("%d%d", &a[i], &b[i]);
		for(int i = 1, u, v; i < n; i++)
			scanf("%d%d", &u, &v), g[u] += v, g[v] += u;
		for(int i = 1; i <= n; i++)
			DFSd(i, 0, i, 0);
		dnc = 0, DFSo(1, 0);
		for(int i = 1; i <= n; i++) {
			if(i != 1) {
				for(int j = 1; j <= n; j++)
					use[j] = dsn[j] <= dsn[i] || dsn[j] > ste[i];
				up[i] = calc();
			} else {
				for(int j = 1; j <= n; j++)
					use[j] = dsn[i] <= dsn[j] && dsn[j] <= ste[i];
				down[i] = calc();
			}
		}
		for(int i = 1, w, r; i <= q; i++) {
			scanf("%d%d", &w, &r);
			;
		}
		printf("\n");
		for(int i = 1; i <= n; i++)
			g[i].clear();
		memset(f, 0, sizeof f);
	}
	return 0;
}
