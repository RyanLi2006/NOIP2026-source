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

// ll f[N * N];
namespace Sub1 {
	ll ans;
	set<vector<int>> st;
	void enm(vector<int> a) {
		if (!st.insert(a).second) return;
		int s = 0;
		for (int i = 1; i <= n; ++i) s += a[i - 1];
		// for (int i = 1; i <= n; ++i) cerr << a[i - 1] << ' ';
		// cerr << endl;
		// ++f[s];
		Moa(ans += qpow(P, s));

		for (int l = 1; l <= n; ++l) for (int r = l; r <= n; ++r) for (int x = l; x <= r; ++x) {
			vector<int> b = a;
			for (int j = l - 1; j <= r - 1; ++j) b[j] = x;
			enm(b);
		}
		return;
	}
	void doit() {
		st.clear(), ans = 0;
		enm(vector<int>(a + 1, a + n + 1));
		wrln(ans);
		// for (int i = 0; i <= n * n; ++i) cerr bug(i) bug(f[i]) << endl;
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
	ignore = freopen("bird.in", "r", stdin);
	ignore = freopen("bird.out", "w", stdout);
	MyNamespace::NamespaceMain();
	return 0;
}