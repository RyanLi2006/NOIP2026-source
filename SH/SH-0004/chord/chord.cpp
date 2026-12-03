#include <bits/stdc++.h>
#define FOR(i, l, r) for (int i = (l); i <= (r); ++i)
#define ROF(i, r, l) for (int i = (r); i >= (l); --i)
#define allc(v) (v).begin(), (v).end() 
#define SZ(v) int((v).size())
#define PII pair<int, int>
#define popc(x) __builtin_popcount((x))
#define PB push_back
#define FI first
#define SE second
#define MP make_pair
using namespace std;
using ll = long long;
using ld = long double;
using ull = unsigned long long;
bool Mbe;
template<typename A, typename B>
void chkmax(A &a, B b) { a = (a > b) ? a : b; }
template<typename A, typename B>
void chkmin(A &a, B b) { a = (a < b) ? a : b; }
namespace lyl {
	const int N = 4e4 + 5;
	const ll inf = 4e18;
	int p[N], tot, v[N], c[N], n;
	ll a, b, ans;
	bool vis[N];
	void init(int n) {
		FOR (i, 2, n) {
			if (!vis[i]) p[++tot] = i;
			for (int j = 1; 1ll * i * p[j] <= n && j <= tot; ++j) {
				vis[i * p[j]] = 1;
				if (i % p[j] == 0) break;
			}
		}
	}
	void dfs(int u, int cur) {
		if (u > n) {
			ll x = cur - a % cur;
			if (x == cur) x = 0;
			chkmin(ans, (a + x) / cur * (b + x));
			return;
		}
		FOR (i, 0, c[u]) {
			dfs(u + 1, cur);
			cur *= v[u];
		}
	}
	void solve() {
		cin >> a >> b; ans = inf;
		if (a > b) swap(a, b);
		if (a == b) return cout << a << '\n', void();
		int tmp = b - a; n = 0;
		FOR (i, 1, tot) {
			if (tmp % p[i] != 0) continue;
			v[++n] = p[i], c[n] = 0;
			while (tmp % p[i] == 0) {
				++c[n], tmp /= p[i];
			}
		}
		if (tmp > 1) {
			v[++n] = tmp, c[n] = 1;
		}
		dfs(1, 1);
		cout << ans << '\n';
	} 
}
bool Meb;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int cid, T; cin >> cid >> T;
	lyl::init(40000);
	while (T--) lyl::solve();
//	cerr << "Space: " << fabs(&Mbe - &Meb) / 1024.0 / 1024.0 << "MB\n";
//	cerr << "Time: " << clock() * 1000.0 / CLOCKS_PER_SEC << "ms\n";
	return 0;
}
