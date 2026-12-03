//#include <bits/stdc++.h>
//
//using namespace std;
//
//const int N = 510, mod = 998244353;
//
//int C, T;
//int n, p;
//int a[N];
//int f[N][500 * 500 + 10];
//int g[N], h[N];
//int sum[500 * 500 + 10], pw[500 * 500 + 10];
//
//int main() {
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	
//	cin >> C >> T;
//	while (T--) {
//		cin >> n >> p;
//		for (int i = 1; i <= n; ++i) cin >> a[i];		
//		pw[0] = 1;
//		for (int i = 1; i <= n * n; ++i) pw[i] = 1ll * pw[i - 1] * p % mod;
//		
//		f[0][0] = 1;
//		for (int i = 0; i <= n * n; ++i) sum[i] = 1;
//		for (int i = 1; i <= n; ++i) {
//			for (int j = i; j <= n * n; ++j) {
//				f[i][j] = sum[j - 1];
//				if (j <= n) continue;
//				f[i][j] -= sum[j - n - 1];
//				
//				if (f[i][j] < 0) f[i][j] += mod;
//			}
//			
//			sum[0] = f[i][0];
//			for (int j = 1; j <= n * n; ++j) {
//				sum[j] = sum[j - 1] + f[i][j];
//				if (sum[j] >= mod) sum[j] -= mod;
//			}
//		}
//		
//		for (int i = 1; i <= n; ++i) {
//			for (int j = i; j <= i * i; ++j) {
//				h[i] += 1ll * f[i][j] * pw[j] % mod;
//				if (h[i] >= mod) h[i] -= mod;
//			}
//			cout << i << ' ' << h[i] << "\n";
//		}
//		
//		g[0] = 1;
//		for (int i = 1; i <= n; ++i) {
//			g[i] = g[i - 1];
//			for (int j = 1; j <= i; ++j) {
//				g[i] += 1ll * ((j == 1) ? 1 : g[j - 2]) * pw[(j - 1) * (i - j + 1)] % mod * h[i - j + 1] % mod;
//				if (g[i] >= mod) g[i] -= mod;
//			}
//			
//			cout << i << ' ' << g[i] << "\n";
//		}
//		
//		cout << g[n] << "\n";
//	}
//
//	return 0;
//}
#include <bits/stdc++.h>

using namespace std;

const int mod = 1e9 + 7;

map<vector<int>, int> ma;
int n, p;
bool st[300];
int pw[400];
vector<int> a;

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr);

	int C, T;
	cin >> C >> T;
	while (T--) {
		ma.clear();
		cin >> n >> p; a.resize(n);
		
		pw[0] = 1;
		for (int i = 1; i <= n * n; ++i) pw[i] = 1ll * pw[i - 1] * p % mod;
		
		for (int i = 0; i < n; ++i) cin >> a[i];
	
		queue<vector<int>> q;
		q.push(a);
		ma[a] = true;
		
		while (q.size()) {
			auto t = q.front(); q.pop();
			auto p = t;
			
			for (int i = 1; i <= n; ++i) {
				for (int j = 1; j <= i; ++j) {
					for (int k = i; k <= n; ++k) {
						p = t;
						for (int q = j; q <= k; ++q) p[q - 1] = i;
						
						if (!ma.count(p)) {
							ma[p] = true;
							q.push(p);
						}
					}
				}
			}
		}
		
		int ans = 0;
		for (auto v : ma) {
			int sum = 0;
			for (auto t : v.first) {
				sum += t;
			}
			
			ans += pw[sum];
			if (ans >= mod) ans -= mod;
		}
		
		cout << ans << "\n";
	}

	return 0;
}
