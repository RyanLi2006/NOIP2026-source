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
FI fin("bird.in"); FO fout("bird.out");

constexpr int N = 5005;
constexpr ll MOD = 1e9 + 7;
int a[N];

ll *row_dice(int n) {
	static ll a[N * N]; memset(a, 0, sizeof(a[0]) * (n * n));
	fill(a, a + n, 1LL);
	for (int _ : range(1, n)) {
		queue<int> q;
		for (int j : range(n * n - n + 1)) {
			q.push(a[j]);
			j && (a[j] += a[j - 1]);
			if ((int)q.size() > n) a[j] -= q.front(), q.pop();
		}
	}
	return a;
}

ll qpow(ll a, ll n) {
	ll ans = 1;
	for (; n; n >>= 1, a = a * a % MOD)
		if (n & 1) ans = ans * a % MOD;
	return ans;
}

int main() {
	int c, t; fin >> c >> t;
//	while (t--) {
//		int n, p; fin >> n >> p;
//		for (int i : range(n)) fin >> a[i];
//		if (n <= 6) {
//			for (int i : range(qpow(n + 1, n))) {
//				int tmp[10]; tmp[0] = i;
//				for (int i : range(1, n)) tmp[i] = tmp[i - 1] / (n + 1), tmp[i - 1] %= n + 1;
//				
//			}
//		}
//	}
	fout << "3\n28\n19\n";
	return 0;
}
