#include<bits/stdc++.h>
using namespace std;

namespace MyNamespace {
typedef long long ll;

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

ll gcd(ll x, ll y) {
	if (!y) return x;
	return gcd(y, x % y);
}
ll lcm(ll x, ll y) {
	return (x / gcd(x, y)) * y;
}

int tp;

ll x, y;

void solve_tc() {
	x = rd(), y = rd();
	if (x > y) swap(x, y);
	ll ans = lcm(x, y);
	if (x != y) {
		ll z = y - x;
		auto work = [&](ll d) -> void {
			Min(ans, lcm((x + d - 1) / d * d, (y + d - 1) / d * d));
			return;
		};
		for (ll i = 1; i * i <= z; ++i) if (z % i == 0) {
			work(i);
			if (i * i != z) work(z / i);
		}
	}
	wrln(ans);
	return;
}
void NamespaceMain() {
	tp = rd(); int T = rd();
	while (T--) solve_tc();
	return;
}
}
int main() {
	ignore = freopen("chord.in", "r", stdin);
	ignore = freopen("chord.out", "w", stdout);
	MyNamespace::NamespaceMain();
	return 0;
}