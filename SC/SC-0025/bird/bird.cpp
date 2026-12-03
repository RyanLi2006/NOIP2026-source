#include <bits/stdc++.h>

#define rep(i, s, e) for(int i = s; i <= (e); ++i)
#define fep(i, s, e) for(int i = s; i < (e); ++i)
#define _rep(i, s, e) for(int i = s; i >= (e); --i)
#define _fep(i, s, e) for(int i = s; i > (e); --i)

// #define int long long
#define pii pair<int, int>

using namespace std;

constexpr int inf = numeric_limits<int>::max() >> 1;
constexpr int ninf = numeric_limits<int>::min() >> 1;
constexpr int mod = 1000000007;
constexpr double eps = 1e-9;

void M(int &x) { x -= (x >= mod ? mod : 0); }

int n, m, a[5005], pw[5005], b[5005], ans;

void dfs(int i) {
	if(i == n + 1) {
		fep(st, 0, 1 << n) {
			bool t = 1;
			rep(i, 1, n) if(((st >> (i - 1)) & 1) and a[i] != b[i]) t = 0;
			if(not t) continue;
			int l = 1, r = 0;
			rep(i, 1, n) {
				if((st >> (i - 1)) & 1) l = i + 1;
				else {
					r = max(r, l);
					while(r < n and (((st >> r) & 1) ^ 1)) ++r;
					if(b[i] < l or b[i] > r) { t = 0; break; }
					if(i < b[i]) {
						rep(j, i + 1, b[i]) if(b[j] <= i) { t = 0; break; }
						if(not t) break;
					}
				}
			}
			if(t) {
				int cur = 1;
				rep(i, 1, n) cur = 1ll * cur * pw[b[i]] % mod;
				M(ans += cur); return;
			}
		}
		return;
	}
	rep(j, 0, n) b[i] = j, dfs(i + 1);
}

void solve() {
	cin >> n >> m, pw[0] = 1, ans = 0;
	rep(i, 1, n) cin >> a[i], pw[i] = 1ll * pw[i - 1] * m % mod;
	dfs(1), cout << ans << '\n';
	return;
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int T; cin >> T >> T;
	while(T--) solve();
	return 0;
}