#include <bits/stdc++.h>
using namespace std;

const int N = 5000;
const unsigned long long mod = 1000000007;

int n, _p, a[N + 10], s[N + 10];
unsigned long long pw[N * N + 10], sp[N * N + 10];
unsigned long long f[N + 10][N + 10], g[N + 10], h[N + 10];
map<vector<int>, bool> mp;
unsigned long long _ans = 0, res[N * N + 10];

inline void add(unsigned long long &u, unsigned long long v) {
	u += v; if (u >= mod) u -= mod;
}

void dfs(vector<int> x) {
	if (mp.count(x)) return;
	int sum = 0; for (int i = 0; i < x.size(); ++i) sum += x[i];
	_ans = (_ans + pw[sum]) % mod; mp[x] = 1;
	for (int l = 0; l < n; ++l) {
		for (int r = l; r < n; ++r) {
			vector<int> y = x;
			for (int t = l + 1; t <= r + 1; ++t) {
				for (int j = l; j <= r; ++j) y[j] = t;
				dfs(y);
			}
		}
	}
}

void work() {
	cin >> n >> _p;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	
	s[0] = 0; for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
	pw[0] = 1; for (int i = 1; i <= n * n; ++i) pw[i] = pw[i - 1] * _p % mod;
	sp[0] = 1; for (int i = 1; i <= n * n; ++i) sp[i] = (sp[i - 1] + pw[i]) % mod;
	
	if (n <= 6) {
		vector<int> tmp; _ans = 0; for (int i = 0; i < n; ++i) tmp.push_back(a[i + 1]);
		dfs(tmp); cout << _ans << '\n'; return;
	}

	memset(f, 0, sizeof(f)), memset(g, 0, sizeof(g)), memset(h, 0, sizeof(h));
	
	f[0][0] = 1;
	for (int i = 0; i <= n; ++i) {
		for (int j = 0; j + i <= n; ++j) {
			if (f[i][j]) {
				f[i + 1][j] = (f[i + 1][j] + f[i][j] * (sp[i + j + 1] - 1 + mod)) % mod;
				
				unsigned long long sum = 1;
				for (int k = 0; k + i + j + 1 <= n; ++k) {
					sum = sum * pw[k - 1] % mod * (sp[i + j + k] - sp[1] + mod) % mod;
					f[i + 1][j + k] = (f[i + 1][j + k] + pw[k * (i + j) + 1] * sum % mod * f[i][j]) % mod;				
				}
				
				sum = 1;	
				for (int k = 0; k + i + j <= n; ++k) {
					if (j || k) h[i + j + k] = (h[i + j + k] + f[i][j] * sum % mod * pw[k * (i + j)]) % mod;
					sum = sum * pw[k] % mod * (sp[i + j + k + 1] - sp[1] + mod) % mod;
				}
			}
		}
	}
	
	g[0] = 1;
	for (int i = 1; i <= n; ++i) {
		for (int j = 0; j < i; ++j) {
			g[i] = (g[i] + g[j] * h[i - j] % mod * pw[j * (i - j)]) % mod;
		}
		for (int j = 0; j < i; ++j) {
			g[i] = (g[i] + (j == 0 ? 1ULL : g[j - 1]) * f[i - j][0] % mod * pw[j * (i - j) + a[j]]) % mod;
		}
		g[i] = (g[i] + g[i - 1] * pw[a[i]]) % mod;
	}
	cout << g[n] << '\n';
}

int main() {
	freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int _c, T; cin >> _c >> T; while (T--) work();
	return 0;
}

// chennie bless me
// ma de, zen me zhe me nan, ming nian zai zhan! 

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

3
28
19
*/

/*
0 1
2 2
1 2

28
*/

/*
0 1
80 1
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
*/
