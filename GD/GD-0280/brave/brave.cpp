#include <iostream>
#include <algorithm>

const int N = 5e5 + 7;
typedef long long i64;

struct tree {
	i64 max[N*4];
#define ls (rt<<1)
#define rs (rt<<1|1)
	void build(int l, int r, int rt=1) {
		if(l < r) {
			int m = (l + r) >> 1;
			build(l, m, ls), build(m+1, r, rs);
			max[rt] = std::max(max[ls], max[rs]);
		}
	}
	void update(int x, i64 w, int l, int r, int rt=1) {
		if(l == r) { max[rt] = w; return; }
		int m = (l + r) >> 1;
		return x <= m ? update(x, w, l, m, ls) : update(x, w, m+1, r, rs);
	}
	int queryFirstGreater(int x, i64 w, int l, int r, int rt=1) {
		if(r <= x) return -1;
		if(max[rt] <= w) return -1;
		if(l == r) return l;
		int m = (l + r) >> 1;
		int res = queryFirstGreater(x, w, l, m, ls);
		return ~res ? res : queryFirstGreater(x, w, m+1, r, rs);
	}
	int queryLastGreater(int x, i64 w, int l, int r, int rt=1) {
		if(l >= x) return -1;
		if(max[rt] <= w) return -1;
		if(l == r) return l;
		int m = (l + r) >> 1;
		int res = queryLastGreater(x, w, m+1, r, rs);
		return ~res ? res : queryLastGreater(x, w, l, m, ls);
	}
} T1, T2;

int n, q;
i64 a[N], x[N], s[N];
int sta;

inline i64 work(i64 b, i64 y, i64 t) {
	int p = std::lower_bound(x + 1, x + n + 1, y) - x;
	int l = p, r = p-1;
	int way = 1; i64 now = y;
	int cantLef = 0, cantRig = 0;
	while(1) {
		if(way == 1) {
			cantRig = 0;
			int j = r+1;
			if(j <= n && a[j]<=b+s[r]-s[l-1] && x[j]<=t+now) {
				int j1 = T1.queryFirstGreater(r, b - s[l-1], 1, n);
				if(j1 == -1) j1 = n+1;
				int j2 = std::upper_bound(x + r + 1, x + n + 1, t+now) - x;
				j = std::min(j1, j2);
			}
			if(j == r+1) cantRig = 1;
			r = j-1;
			if(r == n) break;
			if(t < x[r+1] - now) break;
			t -= x[r+1] - now, now = x[r+1];
		}
		else {
			cantLef = 0;
			int j = l-1;
			if(j >= 1 && a[j]<=b+s[r]-s[l-1] && x[j]>=now-t) {
				int j1 = T2.queryLastGreater(l, b+s[r], 1, n);
				if(j1 == -1) j1 = 0;
				int j2 = std::lower_bound(x+1, x+l, now-t) - x - 1;
				j = std::max(j1, j2);
			}
			if(j == l-1) cantLef = 1;
			l = j+1;
			if(l == 1) break;
			if(t < now - x[l-1]) break;
			t -= now - x[l-1], now = x[l-1];
		}
		if(cantRig && cantLef) break; 
		way ^= 1;
	}
	return b + s[r] - s[l-1];
}

inline i64 read() {
	i64 x=0; int f=1; char ch=getchar();
	for(; !isdigit(ch); ch = getchar()) if(ch=='-') f=-f;
	for(; isdigit(ch); ch = getchar()) x = x*10 + (ch^48);
	return x*f;
}

inline void solve() {
n = read(), q = read();
	for(int i = 1; i <= n; ++i) a[i] = read(), s[i] = s[i-1] + a[i];
	for(int i = 1; i <= n; ++i) x[i] = read();
	for(int i = 1; i <= n; ++i) T1.update(i, a[i] - s[i-1], 1, n), T2.update(i, a[i] + s[i], 1, n);
	T1.build(1, n), T2.build(1, n);
	for(i64 b, y, r; q--; ) {
		b = read(), y = read(), r = read();
		std::cout << work(b, y, r);
		if(q) std::cout << " ";
	}
	std::cout << "\n";
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c = read(), t = read(); while(t--) solve();
}
