#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector < int >;
using pii = pair < int, int >;
#define fi first
#define se second
#define pb push_back
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define qio() cin.tie(0) -> sync_with_stdio(0)
#define L(i, l, r) for (int i = l; i <= (int)(r); i++)
#define R(i, r, l) for (int i = r; i >= (int)(l); i--)
#define rep(i, l, r) for (int i = l; i < (int)(r); i++)
#define per(i, r, l) for (int i = (r) - 1; i >= (int)(l); i--)
#define FileIO(name) \
	freopen(name ".in", "r", stdin); \
	freopen(name ".out", "w", stdout)

const int mod = 1e9 + 7;
inline int jia(int x, int y) {
	return x + y >= mod ? x + y - mod : x + y;
}
inline void add(int &x, int y) {
	x = x + y >= mod ? x + y - mod : x + y;
}
inline int jian(int x, int y) {
	return x < y ? x + mod - y : x - y;
}
inline void mns(int &x, int y) {
	x = x < y ? x + mod - y : x - y;
}

const int N = 5003;

namespace Math {
int P, p[N], gp[N];
void init(int n) {
	gp[0] = p[0] = 1;
	rep(i, 1, n) {
		p[i] = (ll)p[i - 1] * P;
	}
	gp[1] = (ll)p[n - 1] * P % mod;
	L(i, 2, n) {
		gp[i] = (ll)gp[i - 1] * gp[1] % mod;
	}
}
int pow(int x) {
	return (ll)gp[x / n] * p[x % n] % mod;
}
} // namespace Math

int n, a[N];
int f[N], g[N];
int dp[N];

void init() {
	;
}

void solve() {
	cin >> n >> Math::P;
	Math::init();

	L(i, 1, n) {
		cin >> a[i];
	}

	init();

	f[0] = g[0] = 1;
	L(i, 1, n) {
		L(j, 1, i) {
			add(f[i], (ll)g[i - j] * dp[j] % mod);
		}
		g[i] = ((ll)g[i - 1] * Math::pow(a[i]) + f[i]) % mod;
	}

	cout << g[n] << '\n';
}

int main() {
	int tci, tcs;
	qio(), cin >> tci >> tcs;
	L(i, 1, tcs) {
		solve();
	}
	return 0;
}
