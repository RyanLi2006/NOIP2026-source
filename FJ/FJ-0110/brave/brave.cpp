#include <bits/stdc++.h>
#define int long long
using namespace std;

int C, T, n, q, b, y, r, p, dir, pos, a[500005], x[500005], h[500005], fa[500005], fa2[500005];

int ff(int x) {
	if(fa[x] == x) return x;
	return fa[x] = ff(fa[x]);
}

int ff2(int x) {
	if(fa2[x] == x) return x;
	return fa2[x] = ff2(fa2[x]);
}

void sol1() {
	cin >> T;
	while(T --) {
		cin >> n >> q;
		for(int i = 1;i <= n;i ++) {
			cin >> a[i];
		}
		for(int i = 1;i <= n;i ++) {
			cin >> x[i];
		}
		while(q --) {
			cin >> b >> y >> r;
			for(int i = 1;i <= n;i ++) {
				h[i] = 0;
			}
			for(int i = 0;i <= n + 2;i ++) {
				fa[i] = fa2[i] = i;
			}
			p = ff(lower_bound(x + 1, x + n + 1, y) - x);
			if(p == n + 1 || r < x[p] - y) {
				cout << b << " ";
				continue;
			}
			dir = 1;
			r -= x[p] - y; y = x[p];
			if(b >= a[p]) {
				b += a[p]; fa[p] = ff(p + 1); fa2[p] = ff2(p - 1);
			}else {
				dir = -dir;
			}
			h[p] = 1;
			while(r) {
				if(dir == 1) {
					p = ff(p + 1);
					pos = x[p];
					if(r < pos - y || p == n + 1) break;
					r -= pos - y; y = pos;
					if(b >= a[p]) {
						b += a[p]; fa[p] = ff(p + 1); fa2[p] = ff2(p - 1);
					}else {
						if(h[p]) break;
						dir = -dir;
					}
					h[p] = 1;
				}else {
					p = ff2(p - 1);
					pos = x[p];
					if(r < y - pos || p == 0) break;
					r -= y - pos; y = pos;
					if(b >= a[p]) {
						b += a[p]; fa[p] = ff(p + 1); fa2[p] = ff2(p - 1);
					}else {
						if(h[p]) break;
						dir = -dir;
					}
					h[p] = 1;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}

signed main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C;
	if(C <= 9) {
		sol1();
	}
	return 0;
}
