#include <bits/stdc++.h>
struct range {
	int b, e, s;
	range(int n) : range(0, n, 1) {}
	range(int b, int e, int s = 1) : b(b), e(e), s(s) {}
	struct it {
		int i, s;
		int operator*() const { return i; }
		it &operator++() { i += s; return *this; }
		bool operator!=(const it &o) { return s > 0 ? i < o.i : i > o.i; }
	};
	it begin() const { return {b, s}; }
	it end() const { return {e, s}; }
};
class FI {
private:
	static constexpr int S = 1 << 16;
	FILE *in; char ib[S], *ip = ib, *iq = ib;
	inline int gc() { return ip == iq && (iq = (ip = ib) + fread(ib, 1, S, in), ip == iq) ? EOF : *ip++; }
public:
	FI() : in(stdin) {}
	FI(const char *s) : in(fopen(s, "r")) {}
	template <class T>
	inline FI &operator>>(T &x) {
		int c = gc(); x = 0;
		while (c <= ' ' && ~c) c = gc();
		bool f = c == '-' && (c = gc());
		while ('0' <= c && c <= '9') x = x * 10 + c - '0', c = gc();
		if (f) x = -x;
		return *this;
	}
	inline FI &operator>>(char &c) { 
		c = gc(); return *this;
	}
};
class FO {
private:
	constexpr static int S = 1 << 17;
	FILE *out; char ob[S], *op = ob;
	inline void flush() { fwrite(ob, 1, op - ob, out); op = ob; }
	inline void pc(char c) { if (op == ob + S) flush(); *op++ = c; }
public:
	FO() : out(stdout) {}
	FO(const char *s) : out(fopen(s, "w")) {}
	~FO() { flush(); }
	template <class T>
	inline FO &operator<<(T x) {
		static char st[64]; int t = 0;
		if (x < 0) x = -x, pc('-');
		do st[t++] = x % 10 + '0'; while (x /= 10);
		while (t) pc(st[--t]); 
		return *this;
	}
	inline FO &operator<<(const char *s) {
		while (*s) pc(*s++);
		return *this;
	}
};
using namespace std;
using ll = long long;
FI fin("brave.in"); FO fout("brave.out");

constexpr int N = 5e5 + 5;
int a[N], x[N];

inline void s_1() {
	int n, q; fin >> n >> q;
	list<pair<int, int>> l(n);
	for (int i : range(n)) fin >> a[i];
	for (int i : range(n)) fin >> x[i];
	static int pre[N], nxt[N];
	while (q--) {
		bitset<N> unable;
		for (int i : range(n))
			pre[i] = i - 1, nxt[i] = i + 1;
		int y; ll b, r; fin >> b >> y >> r;
		int i = lower_bound(x, x + n, y) - x;
		if (i == n) {
			fout << b << " "; continue;
		}
		r -= x[i] - y;
		bool d = 1;
		while (r >= 0) {
			int lst = x[i];
			if (b >= a[i]) {
				b += a[i];
				nxt[pre[i]] = nxt[i];
				pre[nxt[i]] = pre[i];
			} else {
				d = !d;
				if (unable[i] == 1) break;
				unable[i] = 1;
			}
			i = (d ? nxt[i] : pre[i]);
			if (i < 0 || i >= n) break;
			r -= abs(x[i] - lst);
		}
		fout << b << " ";
	}
	fout << "\n";
}

int main() {
	int c, t; fin >> c >> t;
	while (t--) {
//		if (c == 0 || (1 <= c && c <= 2) || (4 <= c && c <= 6)) s_1();
		s_1();
	}
	return 0;
}
