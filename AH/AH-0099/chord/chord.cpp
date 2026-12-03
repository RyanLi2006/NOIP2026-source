#include <bits/stdc++.h>
#define int long long
typedef long long ll;
namespace IO{
	#define gc getchar_unlocked
	#define pc putchar_unlocked
	#define isdigit(ch) (ch >= '0' && ch <= '9')
	inline ll read() {
		bool f = 0;
		char ch = gc();
		while (!isdigit(ch)) {
			if (ch == '-') f = 1;
			ch = gc();
		}
		
		ll x = 0;
		while (isdigit(ch)) {
			x = (x << 1) + (x << 3) + (ch ^ 48);
			ch = gc();
		}
		
		if (f) return -x;
		return x;
	}
	inline void read(int &a) {a = read();}
	inline void read(int &a, int &b) {a = read(); b = read();}
	inline void read(int &a, int &b, int &c) {a = read(); b = read(); c = read();}
	inline void read(int &a, int &b, int &c, int &d) {a = read(); b = read(); c = read(); d = read();}
	
	inline void write(ll x) {
		if (x < 0) {
			pc('-');
			x = -x;
		}
		if (x > 9) write(x / 10);
		pc(x % 10 + 48);
	}
}

using namespace IO;
using namespace std;

int a, b;
int c, T;

namespace Sub1{
	int solve() {
		int ans = 1e18;
		for (int i = 0; i <= 10000; i++) {
			int x = a + i, y = b + i;
			int g = __gcd(x, y);
			ans = min(ans, x * y / g);
		}
		return ans;
	}
}

namespace Sub0{
	inline int calc(int a, int b) {
		int r = a % b;
		if (r == 0) return 0;
		return b - r;
	}
	
	int solve() {
		if (a > b) swap(a, b);
		if (a == b) {
			return a;
		}
		
		int m = b - a, ans = 1e18;
		for (int i = 1; i * i <= m; i++) {
			if (m % i == 0) {
				int add = calc(a, i);
				int x = a + add, y = b + add;
				ans = min(ans, x * y / __gcd(x, y));
				
				add = calc(a, m / i);
				x = a + add, y = b + add;
				ans = min(ans, x * y / __gcd(x, y));
			}
		}
		
		return ans;
	}
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	read(c, T);
	while (T--) {
		read(a, b);
		if (c <= 9) {
			write(Sub1::solve()); pc('\n');
		}
		else if (c >= 10 && c <= 12) {
			write(a * b); pc('\n');
		} else {
			write(Sub0::solve()); pc('\n');
		}
	}
	return 0;
}
