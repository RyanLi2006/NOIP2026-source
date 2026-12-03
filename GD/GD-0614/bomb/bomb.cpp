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

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);

	ios::sync_with_stdio(0); cin.tie(0);


	return 0;
}

