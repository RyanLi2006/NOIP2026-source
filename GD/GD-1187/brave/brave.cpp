#include <bits/stdc++.h>
#define lc ((u) << 1)
#define rc (((u) << 1) | 1)
using namespace std;
using ll = long long;
const int maxn = 5e5 + 10;
const ll inf = 0x3f3f3f3f3f3f3f3f;
ll a[maxn], x[maxn];
ll sum[maxn];
struct Node {
	int l, r, tag;
	ll sum;
} t[maxn*4];
int qx, qy;
ll ans;
void up(int u) {
	t[u].sum = t[lc].sum + t[rc].sum;
}
void seg_upd(int u) {
	t[u].sum = 0;
	t[u].tag = 1;
}
void down(int u) {
	if (t[u].tag) {
		seg_upd(lc); 
		seg_upd(rc); 
		t[u].tag = 0;
	}
}
void build(int u, int l, int r) {
	t[u].l = l; t[u].r = r;
	t[u].tag = 0;
	if (l == r) {
		t[u].sum = a[l];
		return;
	}
	int mid = (l + r) / 2;
	build(lc, l, mid);
	build(rc, mid + 1, r);
	up(u);
}
void upd(int u) {
	if (qx > qy) return;
	if (qx <= t[u].l && t[u].r <= qy) {
		seg_upd(u);
		return; 
	}
	down(u);
	int mid = (t[u].l + t[u].r) / 2;
	if (qx <= mid) upd(lc);
	if (qy > mid) upd(rc);
	up(u); 
}
void ask(int u) {
	if (qx > qy) return;
	if (qx <= t[u].l && t[u].r <= qy) {
		ans += t[u].sum;
		return; 
	}
	down(u);
	int mid = (t[u].l + t[u].r) / 2;
	if (qx <= mid) ask(lc);
	if (qy > mid) ask(rc);
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		x[0] = -inf; x[n+1] = inf; 
		while (q--) {
			ll b, y, rt;
			cin >> b >> y >> rt;
			int i = lower_bound(x + 1, x + n + 1, y) - x;
			rt -= x[i] - y;
			y = x[i];
			build(1, 1, n);
			int d = 1;
			while (rt > 0) {
				if (y == inf || y == -inf) break;
				i = lower_bound(x + 1, x + n + 1, y) - x;
				if (d) {
					int pos = i;
					while (pos <= n) {
						qx = i; qy = pos - 1; ans = 0;
						ask(1); ll sum = ans;
						qx = qy = pos; ans = 0;
						ask(1);
						if (x[pos] - y > rt || b + sum < ans) break;
						pos++; 
					}
					qx = i; qy = pos - 1; ans = 0;
					ask(1);
					b += ans;
					upd(1);
					rt -= x[pos] - y;
					y = x[pos];
				} else {
					int pos = i - 1;
					while (pos >= 1) {
						qx = pos + 1; qy = i - 1; ans = 0;
						ask(1); ll sum = ans;
						qx = qy = pos; ans = 0;
						ask(1);
						if (y - x[pos] > rt || b + sum < ans) break;
						pos--;
					}
					qx = pos + 1; qy = i - 1; ans = 0;
					ask(1);
					b += ans;
					upd(1);
					rt -= y - x[pos];
					y = x[pos];
				}
				d ^= 1;
			}
			cout << b << (q ? " " : "");
		}
		cout << "\n";
	}
	return 0;
}

