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

constexpr int inf = 2e9;

constexpr int fn = 1.2e6;
constexpr int N = fn + 10;

int tp;

int n, qn; ll a[N], b[N];
struct qry_t {
	ll a, t; int id;
	int x, dir; // 1, -1
	int l, r;
	ll lst0, lst1;
	uchar solved;
} Q[N]; int Q_l;

ll s[N];
ll c[2][N];
ll U[2][N]; int U_l[2];
void preproc() {
	s[0] = 0;
	for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
	
	for (int i = 1; i <= n; ++i) {
		c[0][i] = a[i] + s[i];
		c[1][i] = a[i] - s[i - 1];
	}

	for (int j = 0; j <= 1; ++j) {
		U_l[j] = 0;
		for (int i = 1; i <= n; ++i) U[j][++U_l[j]] = c[j][i];
		sort(U[j] + 1, U[j] + U_l[j] + 1), U_l[j] = unique(U[j] + 1, U[j] + U_l[j] + 1) - (U[j] + 1);
		for (int i = 1; i <= n; ++i) c[j][i] = lower_bound(U[j] + 1, U[j] + U_l[j] + 1, c[j][i]) - U[j];
	}
	return;
}

constexpr inline int lowbit(int x) { return (x & (-x)); }
struct BIT_max {
	int f[N];
	inline void init() {
		for (int i = 1; i <= U_l[0]; ++i) f[i] = 0;
		return;
	}
	inline void upd(int u, int k) {
		for (int i = u; i >= 1; i -= lowbit(i)) f[i] = k;
		return;
	}
	inline int qry(int u) {
		int res = 0;
		for (int i = u; i <= U_l[0]; i += lowbit(i)) Max(res, f[i]);
		return res;
	}
} bit_max;
struct BIT_min {
	int f[N];
	inline void init() {
		for (int i = 1; i <= U_l[1]; ++i) f[i] = n + 1;
		return;
	}
	inline void upd(int u, int k) {
		for (int i = u; i >= 1; i -= lowbit(i)) f[i] = k;
		return;
	}
	inline int qry(int u) {
		int res = n + 1;
		for (int i = u; i <= U_l[1]; i += lowbit(i)) Min(res, f[i]);
		return res;
	}
} bit_min;

void solve() {
	int mid = partition(Q + 1, Q + Q_l + 1, [&](const qry_t &A) -> bool { return A.dir == -1; }) - (Q + 1);
	sort(Q + 1, Q + mid + 1, [&](const qry_t &A, const qry_t &B) -> bool { return A.x < B.x; });
	sort(Q + mid + 1, Q + Q_l + 1, [&](const qry_t &A, const qry_t &B) -> bool { return A.x > B.x; });

	bit_max.init();
	for (int i = 1, u = 1; i <= mid; ++i) {
		auto &o = Q[i];
		while (u <= n && u <= o.x) bit_max.upd(c[0][u], u), ++u;

		int k = upper_bound(U[0] + 1, U[0] + U_l[0] + 1, o.a + s[o.x]) - U[0];
		// int p = 0;
		// for (int j = o.x; j >= 1; --j) if (c[0][j] >= k) { p = j; break; }
		int p = bit_max.qry(k);
		int y = lower_bound(b + 1, b + n + 1, b[o.x] - o.t) - b - 1;
		// #warning assert
		// assert(y <= o.x);
		// assert(y <= 0 || b[o.x] - b[y] > o.t);
		if (p <= 0) {
			o.a += s[o.x] - s[y];
			o.t -= b[o.x] - b[y];
			o.solved = 1;
		}
		else {
			Max(y, p);
			Min(o.l, y), Max(o.r, y);
			o.a += s[o.x] - s[y];
			o.t -= b[o.x] - b[y];
			o.x = y - o.dir, o.dir *= -1, o.t -= abs(b[o.x] - b[o.x - o.dir]);
		}
	}

	bit_min.init();
	for (int i = mid + 1, u = n; i <= Q_l; ++i) {
		auto &o = Q[i];
		while (u >= 1 && u >= o.x) bit_min.upd(c[1][u], u), --u;

		int k = upper_bound(U[1] + 1, U[1] + U_l[1] + 1, o.a - s[o.x - 1]) - U[1];
		// int p = n + 1;
		// for (int j = o.x; j <= n; ++j) if (c[1][j] >= k) { p = j; break; }
		int p = bit_min.qry(k);
		int y = upper_bound(b + 1, b + n + 1, o.t + b[o.x]) - b;
		// #warning assert
		// assert(y >= o.x);
		// assert(y > n || b[y] - b[o.x] > o.t);
		if (p > n) {
			o.a += s[y - 1] - s[o.x - 1];
			o.t -= b[y] - b[o.x];
			o.solved = 1;
		}
		else {
			Min(y, p);
			Min(o.l, y), Max(o.r, y);
			o.a += s[y - 1] - s[o.x - 1];
			o.t -= b[y] - b[o.x];
			o.x = y - o.dir, o.dir *= -1, o.t -= abs(b[o.x] - b[o.x - o.dir]);
		}
	}

	for (int i = 1; i <= Q_l; ++i) {
		auto &o = Q[i];
		if (!o.solved) {
			if (o.a == o.lst0 || o.x <= 0 || o.x > n || o.t < 0) o.solved = 1;
			else o.lst0 = o.lst1, o.lst1 = o.a;
		}
	}
	return;
}
void solve_tc() {
	n = rd(), qn = rd();
	for (int i = 1; i <= n; ++i) a[i] = rd();
	for (int i = 1; i <= n; ++i) b[i] = rd();
	b[0] = -inf, b[n + 1] = inf;
	for (int i = 1; i <= qn; ++i) {
		auto &o = Q[i];
		o.id = i;

		ll x;
		o.a = rd(), x = rd(), o.t = rd();
		o.x = lower_bound(b + 1, b + n + 1, x) - b;
		if (o.x > n) o.t = -1;
		else o.t -= (b[o.x] - x);
		o.dir = +1;
		o.l = o.x - 1, o.r = o.x;
		o.lst0 = o.lst1 = -1;
		o.solved = 0;
	}

	preproc();

	Q_l = qn;
	int tot = 0;
	while (1) {
		Q_l = partition(Q + 1, Q + Q_l + 1, [&](const qry_t &A) -> bool { return !A.solved; }) - (Q + 1);
		if (Q_l <= 0) break;

		for (int i = 1; i <= Q_l; ++i) {
			auto &o = Q[i];
			if (o.t < 0 || o.x <= 0 || o.x > n) { o.solved = 1; continue; }
			if (o.dir == +1) {
				if (o.r > n) { o.solved = 1; continue; }
				o.t -= b[o.r] - b[o.x], o.x = o.r;
			}
			else {
				// #warning assert
				// assert(o.dir == -1);
				if (o.l <= 0) { o.solved = 1; continue; }
				o.t -= b[o.x] - b[o.l], o.x = o.l;
			}
			if (o.t < 0 || o.x <= 0 || o.x > n) { o.solved = 1; continue; }
		}
		Q_l = partition(Q + 1, Q + Q_l + 1, [&](const qry_t &A) -> bool { return !A.solved; }) - (Q + 1);
		if (Q_l <= 0) break;

		++tot;
		solve();
	}

	// cerr bug(tot) << endl;
	sort(Q + 1, Q + qn + 1, [&](const qry_t &A, const qry_t &B) -> bool { return A.id < B.id; });
	for (int i = 1; i <= qn; ++i) wrsp(Q[i].a);
	wrln();
	return;
}
void NamespaceMain() {
	tp = rd(); int T = rd();
	while (T--) solve_tc();
	return;
}
}
int main() {
	ignore = freopen("brave.in", "r", stdin);
	ignore = freopen("brave.out", "w", stdout);
	MyNamespace::NamespaceMain();
	return 0;
}