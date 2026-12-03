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
void preproc() {
	s[0] = 0;
	for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
	return;
}


void solve() {
	for (int i = 1; i <= Q_l; ++i) {
		auto &o = Q[i];
		if (o.t < 0 || o.x <= 0 || o.x > n) { o.solved = 1; continue; }
		if (o.dir == +1) {
			if (o.r > n) { o.solved = 1; continue; }
			o.t -= b[o.r] - b[o.x], o.x = o.r;
		}
		else {
			#warning assert
			assert(o.dir == -1);
			if (o.l <= 0) { o.solved = 1; continue; }
			o.t -= b[o.x] - b[o.l], o.x = o.l;
		}
		if (o.t < 0 || o.x <= 0 || o.x > n) { o.solved = 1; continue; }

		if (o.dir == +1) {
			int p = n + 1;
			for (int j = o.x; j <= n; ++j) if (a[j] - s[j - 1] > o.a - s[o.x - 1]) { p = j; break; }
			int y = upper_bound(b + 1, b + n + 1, o.t + b[o.x]) - b;
			#warning assert
			assert(y >= o.x);
			assert(y > n || b[y] - b[o.x] > o.t);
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
		else {
			int p = 0;
			for (int j = o.x; j >= 1; --j) if (a[j] + s[j] > o.a + s[o.x]) { p = j; break; }
			int y = lower_bound(b + 1, b + n + 1, b[o.x] - o.t) - b - 1;
			#warning assert
			assert(y <= o.x);
			assert(y <= 0 || b[o.x] - b[y] > o.t);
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

			// while (o.x >= 1 && o.x <= n && o.t >= 0) {
			// 	if (o.a >= a[o.x]) {
			// 		// cerr bug(o.id) bug(o.x) bug(a[o.x]) bug(o.a) << endl;
			// 		o.a += a[o.x], o.x += o.dir, o.t -= abs(b[o.x] - b[o.x - o.dir]);
			// 	}
			// 	else {
			// 		Min(o.l, o.x), Max(o.r, o.x);
			// 		o.x -= o.dir, o.dir *= -1, o.t -= abs(b[o.x] - b[o.x - o.dir]);
			// 		break;
			// 	}
			// }
		}

		if (o.a == o.lst0 || o.x <= 0 || o.x > n || o.t < 0) o.solved = 1;
		else o.lst0 = o.lst1, o.lst1 = o.a;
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
		// if ([&]() -> bool {
		// 	for (int i = 1; i <= qn; ++i) if (!solved[Q[i].id]) return 0;
		// 	return 1;
		// }()) break;
		Q_l = partition(Q + 1, Q + Q_l + 1, [&](const qry_t &A) -> bool { return !A.solved; }) - (Q + 1);
		if (Q_l <= 0) break;
		// for (int i = 1; i <= Q_l; ++i) {
		// 	auto &o = Q[i];
		// 	if (o.t < 0 || o.x <= 0 || o.x > n) solved[o.id] = 1;
		// }
		// Q_l = partition(Q + 1, Q + Q_l + 1, [&](const qry_t &A) -> bool { return !A.solved; }) - (Q + 1);
		// if (Q_l <= 0) break;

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