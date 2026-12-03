// 9:59
// A+C  32
// 12:04 B 16

#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>
using namespace std;
#define N 500005

int cid;
int n, q, a[N], x[N];
bool vis[N];
// int p[20][N], s[20][N];
// vector<int> v;

namespace C {
long long low[N], s[N];
void solve() {
	low[1] = a[1]; s[1] = a[1];
	for (int i = 2; i <= n; i++) {
		low[i] = max(low[i-1], a[i]-s[i-1]);
		s[i] = s[i-1] + a[i];
	}
	for (int i = 1; i <= q; i++) {
		long long b, y, r; cin >> b >> y >> r;
		int p1 = upper_bound(low+1, low+n+1, b) - low - 1;
		int p2 = upper_bound(x+1, x+n+1, y+r) - x - 1;
		cout << b+s[min(p1, p2)] << ' ';
	}
	cout << '\n';
}
}

namespace B {
long long s[N];
void solve() {
	for (int i = 1; i <= n; i++) s[i] = s[i-1] + a[i];
	// for (int i = 1; i <= n; i++) ml[i] = max(ml[i-1], a[i]);
	// for (int i = n; i; i--) mr[i] = max(mr[i+1], a[i]);
	for (int i = 1; i <= q; i++) {
		long long b, y, r; cin >> b >> y >> r;
		int L = lower_bound(x+1, x+n+1, y)-x-1; int R = L+1;
		int dir = 1, cur = -1, cnt = 0;
		fill_n(vis+1, n, 0);
		while (1) {
			int dis;
			if (cur==-1) dis = x[R]-y, cur = R;
			else dis = abs(x[cur+dir]-x[cur]), cur+=dir;
			if (cur <= 0 || cur > n || r-dis < 0) break;
			r-=dis;
			if (vis[cur]) continue;
			if (a[cur] <= b) {
				b += a[cur]; cnt = 0; vis[cur] = 1;
				if (b >= 30) {
					if (dir == -1) {
						int pn = lower_bound(x+1, x+cur, x[cur]-r)-x;
						b += s[cur-1]-s[pn-1];
						break;
					} else {
						int pn = upper_bound(x+cur+1, x+n+1, x[cur]+r)-x-1;
						b += s[pn]-s[cur];
						break;
					}
				}
			} else {
				dir = -dir; cnt++;
			}
			if (cnt >= 2) break;
		}
		cout << b << ' ';
	}
	cout << '\n';
}

}

namespace D {
void solve() {
	q--;
	long long b, y, r; cin >> b >> y >> r;
	int L = lower_bound(x+1, x+n+1, y)-x-1; int R = L+1;
	int dir = 1, cur = -1, cnt = 0;
	fill_n(vis+1, n, 0);
	while (1) {
		int dis;
		if (cur==-1) dis = x[R]-y, cur = R;
		else dis = abs(x[cur+dir]-x[cur]), cur+=dir;
		if (cur <= 0 || cur > n || r-dis < 0) break;
		// cout << cur << '\n';
		r-=dis;
		if (vis[cur]) continue;
		if (a[cur] <= b) {
			b += a[cur]; cnt = 0; vis[cur] = 1;
		} else {
			dir = -dir; cnt++;
		}
		if (cnt >= 2) break;
	}
	cout << b << ' ';
	while (q--) {
		cin >> y >> y >> y;
		cout << b << ' ';
	}
	cout << '\n';
}
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	if (15 <= cid && cid <= 17) return C::solve();
	if (cid==3||(10<=cid&&cid<=12)) return B::solve();
	if (cid==18||cid==19) return D::solve();
	for (int i = 1; i <= q; i++) {
		long long b, y, r; cin >> b >> y >> r;
		int L = lower_bound(x+1, x+n+1, y)-x-1; int R = L+1;
		int dir = 1, cur = -1, cnt = 0;
		fill_n(vis+1, n, 0);
		while (1) {
			int dis;
			if (cur==-1) dis = x[R]-y, cur = R;
			else dis = abs(x[cur+dir]-x[cur]), cur+=dir;
			if (cur <= 0 || cur > n || r-dis < 0) break;
			// cout << cur << '\n';
			r-=dis;
			if (vis[cur]) continue;
			if (a[cur] <= b) {
				b += a[cur]; cnt = 0; vis[cur] = 1;
			} else {
				dir = -dir; cnt++;
			}
			if (cnt >= 2) break;
		}
		cout << b << ' ';
	}
	cout << '\n';
}

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int T = 1;
	cin >> cid >> T;
	while (T--) solve();
	return 0;
}
