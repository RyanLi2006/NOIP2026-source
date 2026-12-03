#include <bits/stdc++.h>
using namespace std;
#define x first
#define y second
#define mp(Tx, Ty) make_pair(Tx, Ty)
#define For(Ti, Ta, Tb) for(auto Ti = (Ta); Ti <= (Tb); Ti++)
#define Dec(Ti, Ta, Tb) for(auto Ti = (Ta); Ti >= (Tb); Ti--)
#define debug(...) fprintf(stderr, __VA_ARGS__)
#define range(Tx) begin(Tx),end(Tx)
typedef long long ll;
typedef unsigned long long ull;
const int N = 5005, mod = 1e9 + 7;
int n, p, a[N];
void Add(int &x, int y) { x += y; if (x >= mod) x -= mod; }
int add(int x, int y) { return (x + y >= mod ? x + y - mod : x + y); } 
//namespace Sub1 {
//	bool check() {
//		For(i, 1, n) if (a[i] != 0) return 0;
//		return 1;
//	}
//	int f[N][N], g[N];
//	int fac[N][N];
//	void work() {
//		int now = 1;
//		For(i, 0, n) {
//			fac[i][0] = 1;
//			For(j, 1, n) fac[i][j] = 1ull * fac[i][j - 1] * now % mod;
//			now = 1ull * now * p % mod;
//		}
//		f[0][0] = 1;
//		For(i, 1, n) {
//			For(j, 0, i) f[i][j] = f[i - 1][j];
//			For(j, 1, i) {
//				For(k, j, i) {
//					For(l, 1, i - j + 1) {
//						For(r, 0, j - 2) {
//							Add(f[i][l + r], )
//						}
//					}
//				}
//			}
//		}
//	}
//}
int b[N];
vector<int> hv[N];
bool vis[N];
int cnt, deg[N];
bool topsort() {
	queue<int> q;
	For(i, 1, n) vis[i] = 0;
	For(i, 1, n) if (deg[i] == 0) q.push(i);
	while (q.size()) {
		int t = q.front();
		vis[t] = 1;
		q.pop();
		for (auto j : hv[t]) {
			deg[j]--;
			if (!deg[j]) q.push(j);
		}
	}
	For(i, 1, n) if (!vis[i]) return 0;
	return 1;
}
ll quickpow(ll a, ll b) {
	ll res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
void dfs(int x) {
	if (x == n + 1) {
		For(i, 1, n) hv[i].clear(), vis[i] = 0, deg[i] = 0;
		For(i, 1, n) if (i != b[i] && b[i]) hv[i].push_back(b[i]), deg[b[i]]++;
		if (topsort()) {
			int ans = 0;
			For(i, 1, n) Add(ans, quickpow(p, b[i]));
			Add(cnt, ans);
		}
		return;
	}
	b[x] = a[x];
	dfs(x + 1);
	For(i, 1, n) {
		if (i == a[x]) continue;
		b[x] = i;
		dfs(x + 1);
	}
}
int main() {
	assert(freopen("bird.in", "r", stdin));
	assert(freopen("bird.out", "w", stdout));
	cin.tie(nullptr)->sync_with_stdio(false);
	int cid, TT; cin >> cid >> TT;
	while (TT--) {
		cin >> n >> p;
		For(i, 1, n) cin >> a[i];
		cnt = 0;
		dfs(1);
		cout << cnt << '\n';
		//Sub1::work();
	}
	return 0;
} 
