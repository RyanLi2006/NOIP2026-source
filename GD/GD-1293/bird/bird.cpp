#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using ull = unsigned long long;
using i128 = __int128;

using PII = pair<int, int>;
using PLL = pair<ll, ll>;

template <typename T> void chkmax(T& a, T b) { a = max(a, b); }
template <typename T> void chkmin(T& a, T b) { a = min(a, b); }

constexpr ll inf = (1ll << 62);
constexpr int N = 5005, P = 1e9 + 7;

ll qpow(ll base, int x) {
	ll res = 1;
	while (x) {
		if(x & 1) res = res * base % P;
		x >>= 1;
		base = base * base % P;
	}
	return res;
}

int n, p;
ll ans, dp[505][505][505];

map<vector<int>, bool> vis;

void dfs(vector<int> a) {
	vis[a] = true;
	int cur = 0;
	for (auto j : a) cur += j;
	(ans += qpow(p, cur)) %= P;
	for (int i = 1; i <= n; i++) {
		for (int l = 1; l <= i; l++) for (int r = i; r <= n; r++) {
			auto b = a;
			for (int k = l; k <= r; k++) {
				b[k] = i;
			}
			if (!vis[b]) {
				dfs(b);
			}
		}
	}
}

void solve() {
	vis.clear();
	ans = 0;
	cin >> n >> p;
	vector<int> a(n+1);
	int maxn = 0; 
	bool ok = false;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		if (a[i] != i) {
			ok = false;
		}
		chkmax(maxn, a[i]);
	}
	
//	if (ok) {
//		vector<vector<ll>> f(n+1, vector<ll> (n+1));
//		vector<ll> sum(n+1); 
//		sum[0] = 1;
//		for (int i = 1; i <= n; i++) {
//			
//			for (int j = 1; j <= i; j++) {
//				(f[i][i] += sum[j - 1] * qpow(p, (i - j + 1) * i) % P) %= P;
////				cerr << j << " " << i << " " << sum[i - 1] << " " << qpow(p, (i - j + 1) * i) << "\n";
//			}
//			for (int j = 1; j <= i; j++) {
//				(sum[i] += f[i][j]) %= P;
//			}
//		}
////		for (int i = 1; i <= n; i++) {
////			for (int j = 1; j <= i; j++) {
////				cout << f[i][j] << " \n"[j == i];
////			}
////		} 
//		cout << sum[n] << "\n";
//		return;
//	}
	
	dfs(a);
	cout << ans << "\n";
}
/*
0 1
3 2
1 2 3

1672
*/

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
    
    int c, t = 1;
	cin >> c >> t;
	while (t--) {
        solve();
    }
    
    return 0;
}
