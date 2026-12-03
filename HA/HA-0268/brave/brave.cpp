#include <bits/stdc++.h>
#define int long long
#define de(x) cerr << #x << " = " << x << '\n'
#define re(x) assert(!(x))
#ifdef __linux__
#define gc getchar_unlocked
#define pc putchar_unlocked
#else
#define gc getchar
#define pc putchar
#endif

using namespace std;

namespace FastIO {
	inline void read() {}
	template<class T1, class ...T2>
	inline void read(T1 &x, T2 &...y) {
		bool w = false;
		x = 0;
		char ch = gc();
		for (; ch != EOF && !isdigit(ch); ) {
			if (ch == '-') w = true;
			ch = gc();
		}
		for (; ch != EOF && isdigit(ch); ) {
			x = (x << 1) + (x << 3) + (ch ^ 48);
			ch = gc();
		}
		if (w) x = -x;
		read(y...);
	}
	template<class T>
	inline void print(T x) {
		bool w = x < 0;
		int tbuf = 0, buf[50];
		do {
			buf[++tbuf] = x % 10 < 0 ? -(x % 10) : x % 10;
			x /= 10;
		} while (x);
		if (w) pc('-');
		for (; tbuf; ) {
			pc(buf[tbuf--] | 48);
		}
	}
} using namespace FastIO;

inline void solve(int c) {
	int n, Q;
	read(n, Q);
	
	int mxx = 0;
	vector<int> a(n + 2);
	for (int i = 1; i <= n; i++) {
		read(a[i]);
		mxx = max(mxx, a[i]);
	}
	a[0] = a[n + 1] = LLONG_MAX;
	vector<int> pox(n + 2);
	for (int i = 1; i <= n; i++) {
		read(pox[i]);
	}
	
	vector<int> s(n + 2);
	for (int i = 1; i <= n; i++) {
		s[i] = s[i - 1] + a[i];
	}
	vector<int> mx(n + 2);
	mx[0] = a[1];
	for (int i = 1; i <= n; i++) {
		mx[i] = max(mx[i - 1], a[i + 1] - s[i]);
	}
	
	for (; Q--; ) {
		int b, y, t;
		read(b, y, t);
		
		if (y < pox[1]) {
			int p1 = upper_bound(mx.begin(), mx.begin() + n + 1, b) - mx.begin();
			int p2 = upper_bound(pox.begin() + 1, pox.begin() + n + 1, y + t) - pox.begin() - 1;
			
			print(b + s[min(p1, p2)]), pc(' ');
		}
		else if (t <= 1000) {
			int way = 1;
			int res = b;
			for (int i = 1; i <= t; i++) {
				y += way;
				int pos = lower_bound(pox.begin() + 1, pox.begin() + n + 1, y) - pox.begin();
				if (pos < (int)pox.size() && y == pox[pos]) {
					if (res >= a[pos]) {
						res += a[pos];
					}
					else {
						way = -way;
					}
				}
			}
			
			print(res), pc(' ');
		}
		else {
			int l = upper_bound(pox.begin() + 1, pox.begin() + n + 1, y) - pox.begin();
			int r = l - 1;
			
//			printf("%d %d\n", l, r);
			
			int way = 1;
			int res = b;
			for (; t; ) {
				if (a[l - 1] > res && a[r + 1] > res) break;
				if (way == 1) {
					if (t < abs(y - pox[r + 1])) break;
					t -= abs(y - pox[r + 1]);
					if (s[r] - s[l - 1] + b >= a[r + 1]) {
						y = pox[r + 1];
						res += a[++r];
					}
					else {
						way = -way;
					}
				}
				
				else {
					if (t < abs(y - pox[r + 1])) break;
					t -= abs(y - pox[l - 1]);
					if (s[r] - s[l - 1] + b >= a[l - 1]) {
						y = pox[l - 1];
						res += a[--l];
					}
					else {
						way = -way;
					}
				}
				
//				printf("%d %d %d %d\n", l, r, way, res);
			}
			print(res), pc(' ');
		}
	}
		
	puts("");
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, test;
	scanf("%lld%lld", &c, &test);
	
	for (; test--; ) {
		solve(c);
	}
	return 0;
}
