#include <bits/stdc++.h>
using namespace std;

 const int N = 200005;
// const int V = ;
// const int mod = ;

typedef long long ll;
typedef unsigned long long ull;
typedef pair <int, int> pii;
typedef vector <int> vi;
typedef vector <pii> vpi;
#define fi first
#define se second
#define pb push_back
#define ili inline int
#define ilv inline void
#define all(x) x.begin(), x.end()
#define All(a, n) a + 1, a + n + 1

#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
#define repr(i, a, b) for (int i = (a); i < (b); ++i)
#define per(i, a, b) for (int i = (a); i >= (b); --i)

template <class T> ilv ckmn(T &a, T b) { (a > b) && (a = b); }
template <class T> ilv ckmx(T &a, T b) { (a < b) && (a = b); }

template <class T> ilv rd(T &a, int c = 0) {
	while (!isdigit(c = getchar()));
	for (a = 0; isdigit(c); c = getchar()) a = (a << 3) + (a << 1) + (c ^ 48);
}
template <class T> void wrt(T x) {
	if (x > 9) wrt(x / 10);
	putchar(x % 10 ^ 48);
}

int cs;

int n, q, a[N], b[N];
vi T[N];
int w, r;

namespace Sol1 {
	const int N = 13;
	int f[1 << 12][N * 2][N];
	int vis[N];
	ll wl[N];
	vi vet;
	void dfs(int u) {
		vis[u] = 2;
		vet.pb(u);
		for (auto v : T[u]) {
			if (!vis[v]) dfs(v);
		}
	}
	map <vi, ll> mp;
	ll sol(int msk) {
		rep(i, 1, n) vis[i] = msk >> i - 1 & 1;
		ll ans = 0;
		rep(i, 1, n) if (!vis[i]) {
			vet.clear(), dfs(i);
			sort(all(vet));
			if (mp.count(vet)) {
				ckmx(ans, mp[vet]);
//				ans += mp[vet];
				continue;
			}
			vi sx = vet;
			ll Mn = 1e18;
			do {
				for (auto x : vet) vis[x] = 2;
				ll mx = 0;
				for (auto u : sx) {
					ll mx1 = 0, mx2 = 0;
					for (auto v : T[u]) {
						if (vis[v] != 3) continue;
						if (wl[v] >= mx1) mx2 = mx1, mx1 = wl[v];
						else ckmx(mx2, wl[v]);
					}
					wl[u] = min((ll)b[u], a[u] + mx1 + mx2);
					ckmx(mx, wl[u]);
					vis[u] = 3;
				}
				ckmn(Mn, mx);
			} while (next_permutation(all(sx)));
			ckmx(ans, Mn);
			mp[vet] = Mn;
		}
		return ans;
	}
	void main() {
		mp.clear();
		memset(f, 0x3f, sizeof(f));
		rep(i, 1, n) f[1 << i - 1][0][i] = 0;
		repr(i, 1, 1 << n) rep(j, 0, 2 * n) {
			rep(p, 1, n) rep(q, 1, n) {
				if ((i >> p - 1 & 1) && (i >> q - 1 & 1)) ckmn(f[i][j][q], f[i][j][p] + 1);
			}
			rep(u, 1, n) if (i >> u - 1 & 1) for (auto v : T[u]) {
				ckmn(f[i | 1 << v - 1][j + 1][v], f[i][j][u]);
			}
		}
//		rep(i, 1, n) cout << f[31][4][i] << " "; cout << endl;
		while (q--) {
			rd(w), rd(r);
			ckmn(w, 2 * n);
			ll ans = 1e18;
			repr(i, 1, 1 << n) {
				int chk = 0;
				rep(j, 0, w) rep(u, 1, n) if (i >> u - 1 & 1) chk |= f[i][j][u] <= r;
				if (chk) ckmn(ans, sol(i));
			}
			wrt(ans), putchar(32);
		}
		putchar(10);
	}
}

void solve() {
	rd(n), rd(q);
	rep(i, 1, n) rd(a[i]), rd(b[i]);
	rep(i, 1, n) T[i].clear();
	repr(i, 1, n) {
		int u, v; rd(u), rd(v);
		T[u].pb(v), T[v].pb(u);
	}
	return Sol1::main();
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int T = 1;
	rd(cs), rd(T);
	while (T--) solve();
}
/*
0 1
5 4

2 5
2 5
2 5
2 5
2 5

1 2
1 3
1 4
1 5

0 0

4 0
4 1
4 2
*/
