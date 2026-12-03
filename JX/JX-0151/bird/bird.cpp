#include <bits/stdc++.h> //zero

#define ll long long
using namespace std;
int min(int x, int y) {return (x < y ? x : y);}
int max(int x, int y) {return (x > y ? x : y);}
// const int N = 5e2 + 2;
const int mod = 1e9 + 7;
void add(ll &x) {while (x >= mod) x -= mod; while (x < 0) x += mod; }
// const int N = 5e3 + 3;
const int N = 82;
int n, a[N];
ll p;
int c;
ll pw[N];
ll f[N][N][N];
// step mn mx
void spe_B() {
	memset(f, 0, sizeof(f));
	f[0][n + 1][0] = 1;
	for (int i = 1; i <= n; i++) {
		for (int mn = 0; mn <= n; mn++) {
			for (int mx = mn; mx <= n; mx++) {
				// f[i][mn][mx]
				for (int k = 0; k <= n; k++) { // put
					if (k == a[i] || k >= i) {
						add(f[i][min(mn, k)][max(mx, k)] += f[i - 1][mn][mx] * pw[k] % mod);
						continue;
					}
					if (k == 0) continue;
					if (mx <= k || mn >= k) add(f[i][min(mn, k)][max(mx, k)] += f[k - 1][mn][mx] * pw[k] % mod);
					// zhe ge zhuan yi ying gai yao cheng yige xi shu , danshi wo 3h le hai shi bu zhi dao zenme kuaisu suan zhege dongxi /fn -12:49
				}
			}
		}
	}
	// dengyixia shibushi rong chi a 
	ll ans = 0;
	for (int mn = 0; mn <= n; mn++) {
		for (int mx = mn; mx <= n; mx++) add(ans += f[n][mn][mx]);
	}
	cout << ans << '\n';
	return ;
}
void solve() {
	cin >> n >> p;
	pw[0] = 1;
	for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % mod;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	spe_B();
	return ;
}
signed main() {
	// if in local_test
		// freopen("bird5.in", "r", stdin);
		// freopen("bird.out", "w", stdout);
	// endif
	// if in submit
		freopen("bird.in", "r", stdin);
		freopen("bird.out", "w", stdout);
	// endif
	ios :: sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T;
	cin >> c >> T;
	while (T--) {
		solve();
	}
	return 0;
}
// wo shu le 
// ji shu dp haishi tai nan le 
// gan jue wo hao cai zenme ban , gan bu shang bie ren de si lu
// bao li dou bu hui, sha shi hou tui yi /ll