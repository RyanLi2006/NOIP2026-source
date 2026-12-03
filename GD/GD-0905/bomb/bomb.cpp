#include <bits/stdc++.h>
#define ll int
#define pb push_back
#define LL long long
#define pir pair <ll, ll>
#define mkp make_pair
#define fi first
#define se second
#define uLL unsigned LL
#define For(i, a, b) for(ll i = a; i <= b; i++)
#define DFor(i, a, b) for(ll i = a; i >= b; i--)
#define debug(...) fprintf(stderr, __VA_ARGS__)
using namespace std;
const ll mod = 1e9 + 7, maxn = 5010, inf = 1e9 + 5;
const LL INF = (LL) inf * inf;
template <class T1, class T2>
void chkmax(T1 &x, const T2 y) { x = x < y? y : x; }
template <class T1, class T2>
void chkmin(T1 &x, const T2 y) { x = x < y? x : y; }
template <class T1, class T2>
void add(T1 &x, const T2 y) { x = x + y >= mod? x + y - mod : x + y; }
template <class T1, class T2>
void sub(T1 &x, const T2 y) { x = x < y? x + mod - y : x - y; }
template <class T1, class T2>
ll pls(const T1 x, const T2 y) { return x + y >= mod? x + y - mod : x + y; }
template <class T1, class T2>
ll mus(const T1 x, const T2 y) { return x < y? x + mod - y : x - y; }
template <class T> void rd(T &x) {
    char ch; bool f = 0;
    while(!isdigit(ch = getchar()))
        if(ch == '-') f = 1;
    x = ch - '0';
    while(isdigit(ch = getchar()))
        x = (x << 1) + (x << 3) + ch - '0';
    if(f) x = -x;
}

ll power(ll a, ll b = mod - 2, ll p = mod) {
    ll s = 1;
    while(b) {
        if(b & 1) s = (LL) s * a % p;
        a = (LL) a * a % p, b >>= 1;
    } return s;
}

ll _, T, n, q, a[maxn], b[maxn], d[maxn], h[maxn];
ll X[maxn], Y[maxn], banu, banv, fa[maxn], dep[maxn];
vector <ll> to[maxn];

void dfs1(ll u, ll f = 0) {
	fa[u] = f, dep[u] = dep[f] + 1;
	for(ll v: to[u])
		if(v ^ f) dfs1(v, u);
}

ll fd[maxn], fh[maxn], fdmx[maxn], fhmx[maxn];
bool chk(ll u, ll v) { return (u != banu || v != banv) && (u != banv || v != banu); }
vector <ll> nd; ll fat[maxn];
void dfs2(ll u, ll f = 0) {
	ll mx = 0, sc = 0; nd.pb(u), fat[u] = f;
	for(ll v: to[u])
		if(v != f && chk(u, v)) {
			dfs2(v, u);
			if(fd[v] > mx) sc = mx, mx = fd[v];
			else chkmax(sc, fd[v]);
			chkmax(fdmx[u], fdmx[v]);
		}
	fd[u] = min((LL) a[u] + mx + sc, (LL) b[u]);
	chkmax(fdmx[u], fd[u]);
}
void dfs3(ll u, ll f = 0) {
	ll mx = fh[u], sc = 0, th = 0, fmx = fhmx[u], fsc = 0;
	for(ll v: to[u])
		if(v != f && chk(u, v)) {
			if(fd[v] > mx) th = sc, sc = mx, mx = fd[v];
			else if(fd[v] > sc) th = sc, sc = fd[v];
			else chkmax(th, fd[v]);
			if(fdmx[v] > fmx) fsc = fmx, fmx = fdmx[v];
			else chkmax(fsc,fdmx[v]);
		}
	for(ll v: to[u]) {
		if(v != f && chk(u, v)) {
			LL s = 0;
			if(fd[v] == mx) s = sc + th;
			else if(fd[v] == sc) s = mx + th;
			else s = mx + sc;
			fh[v] = min(a[u] + s, (LL) b[u]);
			if(fdmx[v] == fmx) fhmx[v] = fsc;
			else fhmx[v] = fmx;
			chkmax(fhmx[v], fh[v]);
			dfs3(v, u);
		}
	}
}
ll work(ll u) {
	For(i, 1, n) fd[i] = fh[i] = fdmx[i] = fhmx[i] = 0;
	nd.clear();
	dfs2(u);
	dfs3(u);
	ll ret = inf;
	for(ll x: nd) {
		ll mx = 0, sc = 0, res = 0;
		for(ll y: to[x]) {
			if(!chk(x, y)) continue;
			ll w = 0;
			if(y == fat[x]) chkmax(res, fhmx[x]), w = fh[x];
			else chkmax(res, fdmx[y]), w = fd[y];
			if(mx < w) sc = mx, mx = w;
			else chkmax(sc, w);
		}
		chkmax(res, min((LL) a[x] + mx + sc, (LL) b[x]));
		chkmin(ret, res);
	} return ret;
}

ll id[maxn];

ll leaf;
bool sec[maxn], hav[maxn];
ll dis, dx, dy, mxd[maxn], fr[maxn], cost;
vector <ll> Rg;
void Get(ll u) {
	mxd[u] = 0, fr[u] = u;
	cost += 2;
	for(ll v: to[u])
		if(v != fa[u] && sec[v]) {
			Get(v);
			if(mxd[u] + mxd[v] >= dis)
				dis = mxd[u] + mxd[v] + 1, dx = fr[u], dy = fr[v];
			if(mxd[v] >= mxd[u])
				mxd[u] = mxd[v] + 1, fr[u] = fr[v];
		}
}
void fGet(ll u, ll f = 0) {
	mxd[u] = 0, fr[u] = u;
	for(ll v: to[u])
		if(v != f && sec[v]) {
			fGet(v, u);
			if(mxd[v] >= mxd[u]) {
				if(mxd[u]) Rg.pb(mxd[u]);
				mxd[u] = mxd[v] + 1, fr[u] = fr[v];
			} else Rg.pb(mxd[v] + 1);
		}
}

bool check(ll rt, ll w, ll r) {
	dis = cost = 0, dx = dy = rt;
	for(ll x = fa[rt]; x; x = fa[x]) sec[x] = false;
	Get(rt);
	Rg.clear();
	fGet(dx);
	if(mxd[dx]) Rg.pb(mxd[dx]);
	cost -= 2, ++r;
	sort(Rg.begin(), Rg.end());
	while(r && !Rg.empty()) --r, cost -= Rg.back(), Rg.pop_back();
	for(ll x = fa[rt]; x; x = fa[x]) sec[x] = true;
	return cost <= w;
}
ll getans(ll w, ll r) {
	if(n == 1) return 0;
	ll Rt = 0, ans = d[id[2]];
	assert(id[1] == 1);
	For(i, 1, n) sec[i] = false, hav[i] = false;
	d[0] = 0; sec[1] = true;
	For(i, 2, n) {
		ll u = id[i]; sec[u] = true;
		if(hav[fa[u]]) {
			if(dep[Rt] > dep[fa[u]] || !Rt) Rt = fa[u];
			if(!Rt) Rt = fa[u];
		} else hav[fa[u]] = true;
		ll now = (Rt? Rt : u);
		ll L = d[id[i + 1]] + 1, R = d[id[i]] - 1;
		while(fa[now] && h[now] > R) now = fa[now];
		if(check(now, w, r)) chkmin(ans, max(L - 1, h[now]));
		else return ans;
		while(h[now] >= L) {
			now = fa[now];
			if(check(now, w, r)) chkmin(ans, max(L - 1, h[now]));
			else return ans;
		}
	} return ans;
}

void solve() {
	rd(n), rd(q);
	For(i, 1, n) {
		rd(a[i]), rd(b[i]), to[i].clear();
		d[i] = h[i] = fd[i] = fh[i] = fdmx[i] = fhmx[i] = 0;
		fa[i] = X[i] = Y[i] = dep[i] = 0;
	}
	For(i, 1, n - 1) {
		ll u, v; rd(u), rd(v);
		to[u].pb(v), to[v].pb(u);
		X[i] = u, Y[i] = v;
	}
	leaf = 0;
	For(i, 1, n) leaf += (to[i].size() == 1);
	banu = 0, banv = 0;
	dfs1(1);
	For(i, 2, n) {
		banu = i, banv = fa[i];
		d[i] = work(i), h[i] = work(fa[i]), id[i] = i;
	}
	banu = banv = 0, d[1] = work(1), id[1] = 1;
	For(i, 2, n) assert(d[i] <= d[fa[i]]), assert(h[i] >= h[fa[i]]);
	sort(id + 1, id + 1 + n, [](ll i, ll j)
	 { return d[i] ^ d[j]? d[i] > d[j] : dep[i] < dep[j]; });
	ll __ = 0;
	while(q--) {
		ll w, r; rd(w), rd(r);
		printf("%d ", getans(w, r));
	} puts("");
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
    rd(_), rd(T); while(T--) solve();
    return 0;
}

/*
0 1
2 2
2 1

*/
