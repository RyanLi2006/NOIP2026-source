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
const int N = 5e5 + 10, INF = 1e18;

struct Node{
	int a, x;
	bool operator < (const Node& rhs) const {
		return x < rhs.x;
	}
}a[N], tmp;

int n, q, sum[N];
int b, y, r;
int c, T;

int ANS;

namespace SubA{
	inline void solve() {
		int tim = r; tmp = {0, y};
		int pos = lower_bound(a + 1, a + n + 1, tmp) - a - 1;
		int att = b; int dir = 1;
		int L, R;
		int wall = 0;
		bool start = false;
		while (true) {
			int npos = pos + dir;
			//~ cerr << npos << ' ' << tim << ' ' << att << ' ' << dir << '\n';
			if (npos == 0 || npos == n + 1) break;
			if (start) {
				if (llabs(a[npos].x - a[pos].x) > tim) break;
				tim -= llabs(a[npos].x - a[pos].x);
				if (att >= a[npos].a) {
					wall = 0;
					att += a[npos].a;
					pos = npos;
					R = max(R, pos); L = min(L, pos);
				} else {
					wall++;
					if (wall == 2) break;
					if (dir > 0) {
						if (llabs(a[npos].x - a[L].x) >= tim) break;
						tim -= llabs(a[npos].x - a[L].x);
						pos = L;
					} else {
						if (llabs(a[R].x - a[npos].x) >= tim) break;
						tim -= llabs(a[R].x - a[npos].x);
						pos = R;
					}
					dir = -dir;
				}
			} else {
				if (llabs(a[npos].x - y) > tim) break;
				tim -= llabs(a[npos].x - y);
				if (att >= a[npos].a) {
					wall = 0;
					att += a[npos].a;
					pos = npos;
					L = R = pos;
				} else {
					//~ wall++;
					//~ if (wall == 2) break;
					if (pos == 0) break;
					dir = -dir;
					if (llabs(a[pos + 1].x - a[pos].x) > tim) break;
					tim -= llabs(a[pos + 1].x - a[pos].x);
					if (att >= a[pos].a) {
						L = R = pos;
						att += a[pos].a;
					} else {
						break;
					}
				}
			}
			start = true;
		}
		write(att); pc(' ');
		ANS = att;
	}
}

namespace SubB{
	inline void solve() {
		int tim = r; tmp = {0, y};
		int pos = lower_bound(a + 1, a + n + 1, tmp) - a - 1;
		int att = b; int dir = 1;
		int L, R;
		int wall = 0;
		bool start = false;
		while (true) {
			int npos = pos + dir;
			//~ cerr << npos << ' ' << tim << ' ' << att << ' ' << dir << '\n';
			if (npos == 0 || npos == n + 1) break;
			if (start) {
				if (llabs(a[npos].x - a[pos].x) > tim) break;
				tim -= llabs(a[npos].x - a[pos].x);
				
				if (att >= a[npos].a) {
					wall = 0;
					att += a[npos].a;
					pos = npos;
					R = max(R, pos); L = min(L, pos);
				} else {
					wall++;
					if (wall == 2) break;
					if (dir > 0) {
						if (llabs(a[npos].x - a[L].x) >= tim) break;
						tim -= llabs(a[npos].x - a[L].x);
						pos = L;
					} else {
						if (llabs(a[R].x - a[npos].x) >= tim) break;
						tim -= llabs(a[R].x - a[npos].x);
						pos = R;
					}
					dir = -dir;
				}
			} else {
				if (llabs(a[npos].x - y) > tim) break;
				tim -= llabs(a[npos].x - y);
				if (att >= a[npos].a) {
					wall = 0;
					att += a[npos].a;
					pos = npos;
					L = R = pos;
				} else {
					//~ wall++;
					//~ if (wall == 2) break;
					if (pos == 0) break;
					dir = -dir;
					if (llabs(a[pos + 1].x - a[pos].x) > tim) break;
					tim -= llabs(a[pos + 1].x - a[pos].x);
					if (att >= a[pos].a) {
						L = R = pos;
						att += a[pos].a;
					} else {
						break;
					}
				}
			}
			start = true;
			
			if (att >= 30) {
				//~ if (tim == 0) break;
				if (dir > 0) {
					//~ cerr << tim << ' ' << pos << '\n';
					tmp = {0, tim + a[pos].x};
					int far = upper_bound(a + pos + 1, a + n + 1, tmp) - a - 1;
					//~ cerr << far << '\n';
					att += sum[far] - sum[pos];
					break;
				} else {
					tmp = {0, a[pos].x - tim};
					int far = lower_bound(a + 1, a + pos, tmp) - a;
					att += sum[pos - 1] - sum[far - 1]; 
				}
			}
		}
		write(att); pc(' ');
	}
}

namespace SubC{
	inline void solve() {
		tmp = {0, y + r};
		int pos = upper_bound(a + 1, a + n + 1, tmp) - a - 1;
		for (int i = 1; i <= pos; i++) {
			if (b + sum[i - 1] < a[i].a) {
				if (i > 1) {
					write(b + sum[i - 2]); pc(' ');
					return;
				} else {
					write(b); pc(' ');
					return;
				}
				return;
			}
		}
		write(b + sum[pos]); pc(' ');
	}
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	read(c, T);
	while (T--) {
		read(n, q);
		sum[0] = 0;
		for (int i = 1; i <= n; i++) {
			read(a[i].a);
			sum[i] = sum[i - 1] + a[i].a;
		}
		for (int i = 1; i <= n; i++) {
			read(a[i].x);
		}
		a[0].x = -INF, a[n + 1].x = INF;
		
		if (c == 18 || c == 19) {
			read(b, y, r);
			ANS = 0;
			SubA::solve();write(ANS); pc(' '); q--;
			while (q--) {
				read(b, y, r);
				write(ANS); pc(' ');
			}
			pc('\n');
			continue;
		}
		
		while (q--) {
			read(b, y, r);
			if (c == 3 || (c >= 10 && c <= 12)) {
				SubB::solve();
			} else if (c >= 15 && c <= 17) {
				SubC::solve();
			} else {
				SubA::solve();
			}
		}
		pc('\n');
	}
	return 0;
}
