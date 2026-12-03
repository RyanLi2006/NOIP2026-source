#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int N = 20 + 10, mod = 1e9 + 7;
template<typename T>void debug(const T&x) { cout << x << '\n'; }
template<typename Type, typename ...Types>void debug(const Type &arg, const Types &...args) { cout << arg << ' '; debug(args...); }
#ifdef LOCAL
#define dbg(...) cout << "[" << #__VA_ARGS__ << "]: ", debug(__VA_ARGS__)
#else
#define dbg(...) 42
#endif
namespace Loop1st {
int n;
ll P, pw[N * N], f[N][N][1 << 17];
void add(ll &x, ll y) { x = (x + y) % mod; }
void Main() {
	cin >> n >> P;
	// dbg(n, P);
	pw[0] = 1;
	vector<int>a(n + 1);
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * P % mod;
	map<vector<int>, int>mp;
	mp[a] = 1;
	queue<vector<int>>q; q.push(a);
	ll ans = 0;
	while (!q.empty()) {
		auto x = q.front(); q.pop();
		ll val = 1;
		for (int k = 1; k <= n; k++) val = val * pw[x[k]] % mod;
		ans = (ans + val) % mod;
		for (int l = 1; l <= n; l++) for (int r = l; r <= n; r++) for (int i = l; i <= r; i++) {
			auto tmp = x;
			for (int j = l; j <= r; j++) tmp[j] = i;
			if (!mp[tmp]) {
				mp[tmp] = 1;
				q.push(tmp);
			}
		}
	}
	// for (int l = n; l; l--) {
	// 	f[l][l][1] = P;
	// 	for (int r = l + 1; r <= n; r++) {
	// 		for (int i = l; i <= r; i++) {
	// 			for (int p = l; p <= r; p++) {
	// 				for (int q = p + 1; q <= r; q++) if (p != l || q != r) {
	// 					for (int s = 0; s < (1 << (q - p + 1)); s++) if (i < p || i > q || !(s >> (i - p) & 1)) {
	// 						add(f[l][r][(s << (p - l)) | (1 << (i - l))], f[p][q][s] * pw[i * (p - l + r - q)]);
	// 					}
	// 				}
	// 			}
	// 		}
	// 	}
	// }
	// ll ans = 0;
	// for (int s = 0; s < (1 << n); s++) add(ans, f[1][n][s]);
	cout << ans << '\n';
}

}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0);
	auto st = clock();
	int C = 0, T = 1;
	cin >> C >> T;
	while (T--) Loop1st::Main();
	cerr << fixed << setprecision(10) << "Time = " << 1. * (clock() - st) / CLOCKS_PER_SEC << '\n';
	return 0;
}
