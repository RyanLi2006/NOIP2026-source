#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 500005;
int n, q;
ll a[N], x[N], s[N];

ll query(ll b, ll y, ll r) {
	int dir = 0, yy = upper_bound(x + 1, x + 1 + n, y) - x;
	int lt = - 1, rt = - 1;
	while (true) {
		if (dir == 0) {
			int nt = rt == - 1 ? yy : rt;
			while (nt <= n && a[nt] <= b) {
				if (r < x[nt] - y) {
					return b;
				}
				b += a[nt];
				r -= x[nt] - y;
				y = x[nt ++];
			}
			if (nt == rt) {
				break ;
			}
			if (nt <= n) {
				dir = 1;
				rt = nt;
				r -= x[nt] - y;
			} else {
				break ;
			}
		} else {
			int nt = lt == - 1 ? yy - 1 : lt;
			while (1 <= nt && a[nt] <= b) {
				if (r < y - x[nt]) {
					return b;
				}
				b += a[nt];
				r -= y - x[nt];
				y = x[nt --];
			}
			if (nt == lt) {
				break ;
			}
			if (1 <= nt) {
				dir = 0;
				lt = nt;
				r -= y - x[nt];
			} else {
				break ;
			}
		}
	}
	return b;
}
void solve() {
	scanf("%d%d", & n, & q);
	for (int i = 1; i <= n; scanf("%lld", & a[i ++]));
	for (int i = 1; i <= n; scanf("%lld", & x[i ++]));
	while (q --) {
		ll b, y, r;
		scanf("%lld%lld%lld", & b, & y, & r);
		printf("%lld ", query(b, y, r));
	}
	puts("");
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%d%d", & c, & t);
	while (solve(), -- t);
	return 0;
}
