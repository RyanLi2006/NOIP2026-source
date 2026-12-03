#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
#define fi first
#define se second
#define mp(x, y) make_pair((x), (y))
#define pp pop_back
#define pb push_back
#define eb emplace_back
#define sz(x) (int)x.size()
#define bk(x) x.back()
#define all(x) x.begin(), x.end()


const int N = 505;
const int mod = 1e9 + 7;

void add(int &x, int y) {
	((x += y) >= mod) && (x -= mod);
} 
void sub(int &x, int y) {
	((x -= y) < 0) && (x += mod);
}

int fpow(int a, int b) {
	int ans = 1;
	while (b) {
		if (b & 1) ans = 1ll * a * ans % mod;
		a = 1ll * a * a % mod;
		b >>= 1;
	}
	return ans;
}
int mmi(int a) {
	return fpow(a, mod - 2);
}

int n, p, q;
int a[N] = {0};

struct PW {
	int pw1[N] = {0}, pw2[N] = {0};
	void init(int x) {
		pw1[0] = 1;
		for (int i = 1; i <= n; i++) pw1[i] = 1ll * x * pw1[i - 1] % mod;
		pw2[0] = 1;
		for (int i = 1; i <= n; i++) pw2[i] = 1ll * pw1[n] * pw2[i - 1] % mod;
	}
	int P(int x) {
		return 1ll * pw1[x % n] * pw2[x / n] % mod;
	}
	PW () {}
} A, B;

int P(int x) {
	if (x >= 0) return A.P(x);
	return B.P(-x);
}

int sum[N] = {0};

void init() {
	q = mmi(p);
	A.init(p);
	B.init(q);
	for (int i = 1; i <= n; i++) add((sum[i] = sum[i - 1]), P(i));
}

namespace SLV1 {
	
	int f[N][N] = {{0}};
	int g[N] = {0}; 
	
	void slv() {
		for (int i = 0; i <= n; i++)
			for (int j = 0; j <= n; j++)
				f[i][j] = 0;
		for (int i = 0; i <= n; i++) f[0][i] = 1;
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j <= n; j++) {
				if (i > j) 
					f[i][j] = 1ll * f[i - 1][j] * sum[j] % mod;
				else {
					add(f[i][j], 1ll * P(i) * f[i][j - 1] % mod);
					add(f[i][j], 1ll * P(1) * f[i - 1][j] % mod);
					for (int k = 1; k < i; k++) {
						if (j >= i - k + 1) {
							int res = 1;
							res = 1ll * res * f[k][j - (i - k + 1)] % mod * P(k) % mod;
							res = 1ll * res * P(1) % mod;
							res = 1ll * res * f[i - k - 1][j] % mod;
							add(f[i][j], res);
						}
					}
				}
			//	if (f[i][j]) printf("f(i=%d, j=%d) = %d\n", i, j, f[i][j]);
			}
		}
		g[0] = 1;
		for (int i = 1; i <= n; i++) {
			g[i] = 0;
			for (int j = i; j >= 0; j--)
				add(g[i], 1ll * g[max(j - 1, 0)] * f[i - j][i - j] % mod * P((i - j) * j) % mod);
		} 
		printf("%d\n", g[n]);
	}
}

namespace SLV2 {
	int f[N][N] = {{0}}; 
	
	void slv() {
		for (int i = 0; i <= n; i++)
			for (int j = 0; j <= n; j++)
				f[i][j] = 0;
		for (int i = 0; i <= n; i++) f[0][i] = 1;
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j <= n; j++) {
				if (i > j) 
					f[i][j] = 1ll * f[i - 1][j] * sum[j] % mod;
				else {
					add(f[i][j], 1ll * P(i) * f[i][j - 1] % mod);
					add(f[i][j], 1ll * P(1) * f[i - 1][j] % mod);
					for (int k = 1; k < i; k++) {
						if (j >= i - k + 1) {
							int res = 1;
							res = 1ll * res * f[k][j - (i - k + 1)] % mod * P(k) % mod;
							res = 1ll * res * P(1) % mod;
							res = 1ll * res * f[i - k - 1][j] % mod;
							add(f[i][j], res);
						}
					}
				}
			//	if (f[i][j]) printf("f(i=%d, j=%d) = %d\n", i, j, f[i][j]);
			}
		}
		printf("%d\n", f[n][n]);
	}
}

namespace SLV3 {
	
	map<vector<int>, int> mp;
	
	void slv() {
		mp.clear();
		vector<int> v(n);
		for (int i = 0; i < n; i++) v[i] = a[i + 1];
		queue<vector<int> > q;
		q.emplace(v), mp[v] = 1;
		while (!q.empty()) {
			v = q.front();
			q.pop();
			for (int l = 1; l <= n; l++)
				for (int r = l; r <= n; r++) {
					for (int x = l; x <= r; x++) {
						vector<int> b = v;
						for (int k = l - 1; k <= r - 1; k++) b[k] = x;
						if (!mp.count(b)) {
							mp[b] = 1;
							q.emplace(b);
						}
					}
				}
		}
		int sum = 0;
		for (auto it: mp) {
			v = it.fi;
			int s = 0;
			for (auto i: v) s += i;
			add(sum, P(s));
		}
		printf("%d\n", sum);
	}
}

void slv() {
	scanf("%d%d", &n, &p); 
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
	init();
	
	int ok = 1;
	for (int i = 1; i <= n; i++) if (a[i] != 0) ok = 0;
	if (ok) return SLV1::slv();
	
	ok = 1;
	for (int i = 1; i <= n; i++) if (a[i] != i) ok = 0;
	if (ok) return SLV2::slv();
	
	SLV3::slv();
} 

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int I, T;
	scanf("%d%d", &I, &T);
	while (T--) slv();
	return 0;
} 
/*
0 1
6 401096365
2 2 2 2 2 4
*/
