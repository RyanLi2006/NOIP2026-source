#include <iostream>
#include <cstdio>
#include <vector>
#include <algorithm>
using namespace std;
namespace FastIO {
	const int SIZ = 1 << 20;
	char buf[SIZ], *nw, *ed;
	inline char getchar() {
		if (nw == ed) ed = buf + fread(buf, sizeof(char), SIZ, stdin), nw = buf;
		return *(nw++);
	}
	template<typename T> inline void read(T &x) {
		x = 0;
		int f = 1;
		char ch = getchar();
		while (!isdigit(ch)) {
			if (ch == '-') f = -1;
			ch = getchar();
		}
		while (isdigit(ch)) {
			x = (x << 3) + (x << 1) + ch - '0';
			ch = getchar();
		}
		x *= f;
	}
	template<typename T, typename ...Args> inline void read(T &x, Args &...args) {
		read(x), read(args...);
	}
}
using FastIO::read;
using ll = long long;
inline ll gcd(ll x, ll y) {
	return y ? gcd(y, x % y) : x;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, ttt;
	read(c, ttt);
	while (ttt--) {
		ll a, b;
		read(a, b);
		if (a < b) swap(a, b);
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		ll d = a - b;
		if (b + b > a) { 
			ll fir = 6 * d, cnt = (b - 1) / d - 1;
			ll ed = fir + (cnt - 1) * 2 * d;
//			cout << fir << " " << cnt << " " << ed << endl;
			cout << fir + (fir + ed) * cnt / 2 << "\n";
			continue;
		}
		vector<ll> fac;
		for (ll i = 1; i * i <= d; i++) {
			if (d % i == 0) {
				fac.push_back(i);
				if (d * d != i) fac.push_back(d / i);
			}
		}
		sort(fac.begin(), fac.end());
		auto it = lower_bound(fac.begin(), fac.end(), b);
		ll x;
		if (it == fac.end()) x = 0;
		else x = *it - b;
		cout << (a + x) * (b + x) / gcd(a + x, b + x) << "\n";
	}
}
