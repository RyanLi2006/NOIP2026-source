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

ll gcd(ll a, ll b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0); cin.tie(0);
	
	int c, t; read(c, t);
	while (t--) {
		ll a, b; read(a, b);
		if (c >= 1 && c <= 9) {
			ll ans = 0x3f3f3f3f3f3f3f3f;
			for (int x = 0; x <= 3 * max(a, b) + 10; x++) ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x) );
			cout << ans << "\n";
		}
		else if (c >= 10 && c <= 12) cout << a * b << "\n";
		else if (c >= 16 && c <= 18) cout << max(a * b, 2 * abs(a - b)) << "\n";
		else {
			if (abs(a - b) == 1) cout << a * b << "\n";
			else {
				ll ans = 0x3f3f3f3f3f3f3f3f;
				for (int x = 0; x <= 2 * max(a, b) + 10; x++) ans = min(ans, (a + x) * (b + x) / gcd(a + x, b + x) );
				cout << ans << "\n";
			}
		}
	}
	
	
	return 0;
} 
