#include <bits/stdc++.h>
#define il inline
#define int long long

using namespace std;

const int N = 2e5 + 5;
const int Inf = 2e9;
template <typename T> il void chkmin(T &x, T y) {x = min(x, y);}
template <typename T> il void chkmax(T &x, T y) {x = max(x, y);}
bool Beg;
namespace My_Space {
struct IO {
	static const int Size = 1 << 21;
	char buf[Size], *p1, *p2; int st[105], Top;
	~IO() {clear();}
	il void clear() {fwrite(buf, 1, Top, stdout); Top = 0;}
	il char gc() {return p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, Size, stdin), p1 == p2) ? EOF : *p1++;}
	il void pc(const char c) {(Top == Size) && (clear(), 0); buf[Top++] = c;}
	template <typename T> il IO &operator >> (T &x) {
		x = 0; bool f = 0; char c = gc();
		while(!isdigit(c)) f |= (c == '-'), c = gc();
		while(isdigit(c)) x = (x << 1) + (x << 3) + (c ^ 48), c = gc();
		f ? x = -x : 0; return *this;
	}
	il IO &operator << (const char c) {pc(c); return *this;}
	template <typename T> il IO &operator << (T x) {
		if(x < 0) pc('-'), x = -x;
		do st[++st[0]] = x % 10, x /= 10; while(x);
		while(st[0]) pc('0' + st[st[0]--]);
		return *this;
	}
	il IO &operator << (const char *s) {for(int i = 0; s[i]; i++) pc(s[i]); return *this;}
}fin, fout;

int Id, T;
int n, q;
int a[N], b[N];
#define pii array<int, 2>
vector <pii> G[N];
struct Edge {
	int u, v;
}e[N]; 
int mn[N][2];

int bu, bv;
int bel[N];
il void dfs1(int x, int fth, int id) {
	bel[x] = id;
	for(auto o : G[x]) {
		int v = o[0];
		if(v == fth) continue;
		if(x == bu && v == bv) continue;
		if(v == bu && x == bv) continue;
		dfs1(v, x, id);
	}
}

int sum[N], w[N];
il void dfs2(int x, int fth) {
	sum[x] = 0;
	int mx1 = 0, mx2 = 0;
	for(auto o : G[x]) {
		int v = o[0];
		if(v == fth) continue;
		if(x == bu && v == bv) continue;
		if(v == bu && x == bv) continue;
		dfs2(v, x);
		chkmax(sum[x], sum[v]);
		if(w[v] > mx1) mx2 = mx1, mx1 = w[v];
		else if(w[v] > mx2) mx2 = w[v];
	}
	w[x] = min(a[x] + mx1 + mx2, b[x]);
	chkmax(sum[x], w[x]);
}

il void init(int id) {
	int u = e[id].u, v = e[id].v;
	bu = u, bv = v;
	dfs1(u, 0, 0), dfs1(v, 0, 1);
	mn[id][0] = mn[id][1] = Inf;
	for(int i = 1; i <= n; i++) {
		dfs2(i, 0);
		chkmin(mn[id][bel[i]], sum[i]);
	}
}

int A, B;

int vis[N];
il void dfs3(int x, int fth, int mid) {
	for(auto o : G[x]) {
		int v = o[0];
		if(v == fth) continue;
		dfs3(v, x, mid);
		int i = o[1], w = 0;
		if(v == e[i].u) w = mn[i][0];
		else w = mn[i][1];
		
		if(w > mid) vis[v] = 1;
	} 
} 

int len[N], tot;
int mxl[N], son[N];
il void dfs4(int x, int fth) {
	mxl[x] = 0; son[x] = 0;
	for(auto o : G[x]) {
		int v = o[0];
		if(v == fth || !vis[v]) continue;
		dfs4(v, x);
		if(mxl[v] >= mxl[son[x]]) son[x] = v, mxl[x] = mxl[v] + 1;
	}
	for(auto o : G[x]) {
		int v = o[0];
		if(v == fth || v == son[x] || !vis[v]) continue;
		len[++tot] = mxl[v] + 1;
	}
}

il int work(int rt, int mid) {
	tot = 0;
	for(int i = 1; i <= n; i++) vis[i] = len[i] = mxl[i] = son[i] = 0;
	dfs3(rt, 0, mid); vis[rt] = 1;
	dfs4(rt, 0);
	len[++tot] = mxl[rt];
	int sum = 0;
	for(int i = 1; i <= tot; i++) sum += 2 * len[i];
	sort(len + 1, len + tot + 1, greater<int>());
	for(int i = 1; i <= min(tot, B + 1); i++) sum -= len[i];
	if(sum <= A) return 1;
	return 0;
}

il int check(int mid) {
	for(int i = 1; i <= n; i++) if(work(i, mid)) return 1;
	return 0;
}

il void solve() {
	for(int i = 1; i <= n; i++) {
		G[i].clear(); mn[i][0] = mn[i][1] = Inf;
	}
	fin >> n >> q;
	for(int i = 1; i <= n; i++) {
		fin >> a[i] >> b[i];
	}
	for(int i = 1; i < n; i++) {
		int u, v; fin >> u >> v;
		e[i] = {u, v};
		G[u].push_back({v, i});
		G[v].push_back({u, i});
	}
	for(int i = 1; i < n; i++) {
		init(i);
	}
	while(q--) {
		fin >> A >> B;
		int l = 0, r = 1e9, res = 0;
		while(l <= r) {
			int mid = (l + r) >> 1;
			if(check(mid)) res = mid, r = mid - 1;
			else l = mid + 1;
		}
		fout << res << ' ';
	}
	fout << '\n';
}

il void main() {
	fin >> Id >> T;
	while(T--) solve();
}
}
il void File() {freopen("bomb.in", "r", stdin); freopen("bomb.out", "w", stdout);}
bool End;
il void Usd() {cerr << (&Beg - &End) / 1024.0 / 1024.0 << "MB " << (double)clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";}
signed main() {
	File();
	My_Space::main();
	Usd();
	return 0;
}

