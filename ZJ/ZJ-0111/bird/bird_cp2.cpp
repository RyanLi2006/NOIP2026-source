#include<bits/stdc++.h>
using namespace std;

namespace MyNamespace {
typedef long long ll;
typedef unsigned char uchar;

inline namespace MyIO {
	inline ll rd() {
		char ch = getchar();
		ll s = 0, w = 1;
		while (!isdigit(ch)) {
			if (ch == '-') w = -1;
			ch = getchar();
		}
		while (isdigit(ch)) {
			s = (s << 3) + (s << 1) + (ch ^ 48);
			ch = getchar();
		}
		return (s * w);
	}
	template<typename T>
	inline void wr(T x) {
		if (x < 0) x = -x, putchar('-');
		if (x > 9) wr(x / 10);
		putchar(x % 10 + 48);
		return;
	}
	inline void wrsp() {}
	template<typename T, typename... Args>
	inline void wrsp(T x, Args... args) { wr(x), putchar(' '), wrsp(args...); }
	inline void wrln() { putchar('\n'); }
	template<typename T>
	inline void wrln(T x) { wr(x), wrln(); }
	template<typename T, typename... Args>
	inline void wrln(T x, Args... args) { wrsp(x), wrln(args...); }
}

inline namespace Base {
	#define bug(x) << #x << '=' << (x) << ' '
	#define siz(A) int((A).size())
	template<typename T>
	constexpr inline T& Max(T &x, const T &y) { return x = max(x, y); }
	template<typename T>
	constexpr inline T& Min(T &x, const T &y) { return x = min(x, y); }
}

constexpr int fn = 5000;
constexpr int N = fn + 10;

namespace {
	constexpr ll MO = 1e9 + 7;
	constexpr inline ll moa(ll x) { return (x >= MO ? x - MO : x); }
	constexpr inline ll moi(ll x) { return (x < 0 ? x + MO : x); }
	constexpr inline ll mo(ll x) { return moi(x % MO); }
	constexpr inline ll& Moa(ll &x) { return x = moa(x); }
	constexpr inline ll& Moi(ll &x) { return x = moi(x); }
	constexpr inline ll& Mo(ll &x) { return x = mo(x); }
	constexpr inline ll qpow(ll x, ll y) {
		Mo(x); ll k = 1;
		for (; y; y >>= 1) {
			if (y & 1) (k *= x) %= MO;
			(x *= x) %= MO;
		}
		return k;
	}
	constexpr inline ll get_inv(ll x) { return qpow(x, MO - 2); }
}

int tp;

int n; ll P; int a[N];

namespace Sub1 {
	ll dp[N][N], L[N][N], R[N][N];
	void doit() {
		for (int i = 0; i <= n + 1; ++i) for (int j = 0; j <= n + 1; ++j) dp[i][j] = 0;
		for (int i = 1; i <= n + 1; ++i) dp[i][i - 1] = 1;
		for (int i = 1; i <= n; ++i) dp[i][i] = qpow(P, i);

		for (int i = 1; i <= n; ++i) {
			L[i][i] = 0;
			for (int j = i + 1; j <= n; ++j) Moa(L[i][i] += qpow(P, j));
			R[i][i] = 0;
			for (int j = i - 1; j >= 1; --j) Moa(R[i][i] += qpow(P, j));
		}
		for (int len = 2; len <= n; ++len) {
			for (int i = 1, j; (j = i + len - 1) <= n; ++i) {
				L[i][j] = 0;
				for (int k = i + 1; k <= j; ++k) (L[i][j] += dp[i + 1][k - 1] * L[k][j] % MO * L[j][j]) %= MO;
				R[i][j] = 0;
				for (int k = j - 1; k >= i; --k) (R[i][j] += R[i][k] * dp[k + 1][j - 1] % MO * R[i][i]) %= MO;
				dp[i][j] = 0;
				for (int u = i; u <= j; ++u) for (int v = i + 1; v <= j; ++v) (dp[i][j] += L[i][u] * dp[u + 1][v - 1] % MO * R[v][j]) %= MO;
			}
		}
		wrln(dp[1][n]);
		return;
	}
} // namespace Sub1

void solve_tc() {
	n = rd(), P = rd();
	for (int i = 1; i <= n; ++i) a[i] = rd();

	Sub1::doit();
	return;
}
void NamespaceMain() {
	tp = rd(); int T = rd();
	while (T--) solve_tc();
	return;
}
}
int main() {
	MyNamespace::NamespaceMain();
	return 0;
}