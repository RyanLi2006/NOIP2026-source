#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <vector>
#include <queue>
#define mems(x, v) memset((x), (v), sizeof (x))
#define mcpy(x, y) memcpy((x), (y), sizeof (x))
using namespace std;
typedef pair <int, int> pii;
typedef long long ll;
typedef unsigned long long ull;
typedef long double wisdom;

char buf[1 << 21], *p1 = buf, *p2 = buf;
#define getchar() p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 21, stdin), p1 == p2) ? EOF : *p1++
inline int read() {char op = getchar(); int x = 0, f = 1; while (op < 48 || op > 57) {if (op == '-') f = -1; op = getchar();} while (48 <= op && op <= 57) x = (x << 1) + (x << 3) + (op ^ 48), op = getchar(); return x * f;}

const int N = 1e6 + 5;
struct Edge {int now, nxt;} e[N << 1]; int head[N], cur;
void add(int u, int v) {e[++cur].now = v, e[cur].nxt = head[u], head[u] = cur;}
int a[N], b[N], f[N], g[N], fat[N], val[N], mx[N], vmx1[N], vmx2[N], w[N], r[N], dep[N], ans[N], lim[N], tt[N], tc; bool vis[N];
void dfs1(int u, int fa) {fat[u] = fa, dep[u] = dep[fa] + 1; for (int i = head[u], v; i; i = e[i].nxt) if ((v = e[i].now) != fa) dfs1(v, u);}
void dfs2(int u, int fa) {vis[u] = true; for (int i = head[u], v; i; i = e[i].nxt) if ((v = e[i].now) != fa) dfs2(v, u);}
void dfs3(int u, int fa) {
	vmx1[u] = vmx2[u] = 0; mx[u] = 0;
	for (int i = head[u], v; i; i = e[i].nxt) if ((v = e[i].now) != fa && vis[v]) {
		dfs3(v, u); mx[u] = max(mx[u], max(mx[v], val[v]));
		if (val[v] >= vmx1[u]) vmx2[u] = vmx1[u], vmx1[u] = val[v]; else vmx2[u] = max(vmx2[u], val[v]);
	}
	val[u] = min((ll)a[u] + vmx1[u] + vmx2[u], (ll)b[u]);
}
int FMN;
void idfs3(int u, int fa) {
	FMN = min(FMN, max(mx[u], val[u]));
	int mx1 = 0, mx2 = 0, mx3 = 0; //val[]
	for (int i = head[u], v; i; i = e[i].nxt) if (vis[v = e[i].now]) {
		if (val[v] >= mx1) mx3 = mx2, mx2 = mx1, mx1 = val[v]; else if (val[v] >= mx2) mx3 = mx2, mx2 = val[v]; else mx3 = max(mx3, val[v]);
	}
	int mxmx1 = 0, mxmx2 = 0; //mx[]
	for (int i = head[u], v; i; i = e[i].nxt) if (vis[v = e[i].now]) {
		int T = max(mx[v], val[v]); if (T >= mxmx1) mxmx2 = mxmx1, mxmx1 = T; else mxmx2 = max(mxmx2, T);
	}
	for (int i = head[u], v; i; i = e[i].nxt) if ((v = e[i].now) != fa && vis[v]) {
		int temp1 = vmx1[v], temp2 = vmx2[v], templ = val[v], tempx = mx[v], f = mx[u], g = val[u];
		mx[u] = (max(mx[v], val[v]) == mxmx1 ? mxmx2 : mxmx1);
		if (val[v] == mx1) val[u] = min((ll)a[u] + mx2 + mx3, (ll)b[u]);
		else if (val[v] == mx2) val[u] = min((ll)a[u] + mx1 + mx3, (ll)b[u]);
		else val[u] = min((ll)a[u] + mx1 + mx2, (ll)b[u]);
		
		if (val[u] >= vmx1[v]) vmx2[v] = vmx1[v], vmx1[v] = val[u]; else vmx2[v] = max(vmx2[v], val[u]);
		val[v] = min((ll)a[v] + vmx1[v] + vmx2[v], (ll)b[v]), mx[v] = max(mx[v], max(mx[u], val[u]));
		idfs3(v, u);
		vmx1[v] = temp1, vmx2[v] = temp2, val[v] = templ, mx[v] = tempx; mx[u] = f, val[u] = g;
	}
}
int n, q, dis[N], nd, rt;
void dfs4(int u, int fa, int M) {vis[u] = true; for (int i = head[u], v; i; i = e[i].nxt) if ((v = e[i].now) != fa && f[v] > M) dfs4(v, u, M);}
void dfs5(int u, int fa) {
	dis[u] = dis[fa] + 1; if (!rt || dis[u] > dis[rt]) rt = u;
	for (int i = head[u], v; i; i = e[i].nxt) if ((v = e[i].now) != fa && vis[v]) dfs5(v, u);
}
vector <int> route(int u, int v) {
	if (dep[u] < dep[v]) swap(u, v);
	vector <int> Ve;
	while (dep[u] > dep[v]) Ve.push_back(u), u = fat[u];
	while (u != v) Ve.push_back(u), Ve.push_back(v), u = fat[u], v = fat[v];
	Ve.push_back(u);
	return Ve;
}
vector <int> Ve[N]; int id[N];
void dvd(int vl, int vr, int ql, int qr) {
	if (vl > vr || ql > qr) return;
	if (vl == vr) {for (int i = ql; i <= qr; i++) ans[id[i]] = tt[vl]; return;}
	for (int i = 0; i <= n; i++) lim[i] = 1.2e9;
	int z = (vl + vr) >> 1, mxr = 0;
	for (int i = ql; i <= qr; i++) mxr = max(mxr, r[id[i]]);
	for (int x = 1; x <= n; x++) if (g[x] <= tt[z]) {
		// printf("################ %d\n",x);
		if (f[x] <= tt[z]) {for (int i = 0; i <= n; i++) lim[i] = 0; break;}
		for (int i = 1; i <= n; i++) vis[i] = false;
		dfs4(x, fat[x], tt[z]);
		int nd = 0; for (int i = 1; i <= n; i++) nd += vis[i];
		int qwq = 2 * (nd - 1);
		rt = 0, dfs5(x, 0); int p = rt; dfs5(p, 0); Ve[p] = route(p, rt);
		priority_queue <pii> pq; pq.push({(int)Ve[p].size(), p}); int tc = 0;
		while (!pq.empty()) {
			auto [d, u] = pq.top(); pq.pop(); qwq -= d - 1, lim[tc] = min(lim[tc], qwq), tc++; if (tc > mxr) break;
			// printf("pq: [%d,%d], ans(%d)=%d\n",d,u,tc-1,qwq);
			vector <int> od = Ve[u];
			for (int x : od) vis[x] = false;
			for (int x : od) {rt = 0, dfs5(x, 0); if (rt != x) Ve[x] = route(x, rt), pq.push({(int)Ve[x].size(), x});}
		}
	}
	for (int i = 1; i <= n; i++) lim[i] = min(lim[i], lim[i - 1]);
	int qmid = ql - 1;
	stable_partition(id + ql, id + qr + 1, [&](int x) {return w[x] >= lim[min(r[x], n)] ? (qmid++, true) : false;});
	dvd(vl, z, ql, qmid), dvd(z + 1, vr, qmid + 1, qr);
}
void solve() {
	n = read(), q = read(); cur = tc = 0; dis[0] = -1;
	for (int i = 1; i <= n; i++) a[i] = read(), b[i] = read(), head[i] = 0;
	for (int i = 1, u, v; i < n; i++) u = read(), v = read(), add(u, v), add(v, u);
	dfs1(1, 0);
	for (int r = 1; r <= n; r++) {
		for (int i = 1; i <= n; i++) vis[i] = false;
		dfs2(r, fat[r]); dfs3(r, 0), FMN = 1.2e9, idfs3(r, 0), f[r] = FMN;
		for (int i = 1; i <= n; i++) vis[i] ^= 1;
		dfs3(fat[r], 0), FMN = 1.2e9, idfs3(fat[r], 0), g[r] = FMN;
		if (r == 1) g[1] = 0;
		tt[++tc] = f[r], tt[++tc] = g[r];
	}
	sort(tt + 1, tt + tc + 1), tc = unique(tt + 1, tt + tc + 1) - tt - 1;
	for (int i = 1; i <= q; i++) w[i] = read(), r[i] = read(), id[i] = i;
	dvd(1, tc, 1, q);
	for (int i = 1; i <= q; i++) printf("%d ", ans[i]);
	puts("");
}
int main() {
	freopen("bomb.in", "r", stdin); freopen("bomb.out", "w", stdout);
	read(); int T = read(); while (T--) solve();
	return 0;
}
/*
0 1
6 3
1000000000 1000000000
722222222 819444444
763888888 791666666
958333333 708333333
708333333 986111111
708333333 750000000
3 2
2 6
5 3
3 4
2 1
0 0
5 1
10 6


ans:
f(1) = 1000000000, g(1) = 0
f(2) = 819444444, g(2) = 1000000000
f(3) = 791666666, g(3) = 1000000000
f(4) = 708333333, g(4) = 1000000000
f(5) = 708333333, g(5) = 1000000000
f(6) = 708333333, g(6) = 1000000000
*/
