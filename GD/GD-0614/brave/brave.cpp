#include <bits/stdc++.h>
using namespace std;
using ll = long long;

namespace io {
	const int N = 1 << 20;
	char buf[N], *p = buf, *q = buf;

	inline int gc() {
		if (p == q) { q = (p = buf) + fread(buf, 1, N, stdin); if (p == q) return EOF; }
		return (unsigned char)*p++;
	}

	template<typename T>
	inline bool read(T& x) {
		x = 0; int f = 1, c = gc();
		while (c < '0' || c > '9') { if (c == EOF) return 0; if (c == '-') f = -1; c = gc(); }
		while (c >= '0' && c <= '9') x = x * 10 + (c - '0'), c = gc();
		x *= f;
		return 1;
	}

	template<typename T, typename... Args>
	inline bool read(T& x, Args& ...args) {
		return read(x) && read(args...);
	}
}
using io::read;

const int N = 6e5 + 10;
int c, t, n, q;
ll a[N], x[N];
bool dft[N];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(0); cin.tie(0);
	read(c, t);
	while (t--) {
		fill(dft + 1, dft + 1 + n, 0);
		int n, q; read(n, q);
		for (int i = 1; i <= n; i++) read(a[i]);
		for (int i = 1; i <= n; i++) read(x[i]);
		
		for (int i = 1; i <= q; i++) {
			ll b, y, r;
			read(b, y, r);
//			++r;
			int dir = 1;
			while (r) {
				int pos = lower_bound(x + 1, x + 1 + n, y) - x;
				if (y == x[pos]) {
					if (!dft[pos] && b >= a[pos]) {
						b += a[pos];
						dft[pos] = 1;
					} else if (b < a[pos]) dir = -1;
				}
				
				r--, y += dir;
			}
			cout << b << " "; 
		}
		
		cout << "\n";
	}
	


	return 0;
}

