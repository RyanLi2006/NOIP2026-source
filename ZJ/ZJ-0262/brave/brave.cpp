#include <algorithm>
#include<iostream>
#define ll long long

using namespace std;

const int N = 5e5 + 5;
struct Node {
	ll b, y, r, p;
}b[N];
ll a[N], x[N], ans[N], sum[N];

bool Cmp(Node u, Node v) {
	return u.b < v.b;
}

int BS(ll y, int n) {
	int l = 1, r = n, mid, an = n + 1;
	while (l <= r) {
		mid = (l + r) / 2;
		if (y >= x[mid]) {
			an = mid;
			l = mid + 1;
		} else r = mid - 1;
	}
	return an;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
		}
		for (int i = 1; i <= n; i++) cin >> x[i];
		if (c < 15 || c > 17) {
			while (q--) {
				ll d = 1, L, R;
				cin >> b[0].b >> b[0].y >> b[0].r;
				L = BS(b[0].y, n);
				R = L + 1;
				while (1) {
					int p = (d == 1 ? R : L);
					b[0].r -= abs(x[p] - b[0].y);
					if (p < 1 || p > n || b[0].r < 0 || (b[0].b < a[L] && b[0].b < a[R])) break;
					if (b[0].b >= a[p]) {
						if (d == 1) R += 1;
						else L -= 1;
					b[0].b += a[p];
					} else d *= -1;
					b[0].y = x[p];
				}
				cout << b[0].b << ' ';	
			}
		} else if (c >= 15 && c <= 17) {
			for (int i = 1; i <= q; i++) {
				cin >> b[i].b >> b[i].y >> b[i].r;
				b[i].p = i;
			}
			sort(b + 1, b + q + 1, Cmp);
			int cnt = 1;
			for (int i = 1; i <= n; i++) {
				int l = cnt, r = q, mid, an = n + 1;
				while (l <= r) {
					mid = (l + r) / 2;
					if (b[mid].b + sum[i - 1] >= a[i]) {
						an = mid;
						r = mid - 1;
					} else l = mid + 1;
				}
				for (int j = cnt; j < an; j++) ans[b[j].p] = b[j].b + sum[min(i - 1, BS(b[j].y + b[j].r, n))];
				cnt = an;
			}
			for (int i = cnt; i <= q; i++) ans[b[i].p] = b[i].b + sum[min(n, BS(b[i].y + b[i].r, n))];
			for (int i = 1; i <= q; i++) cout << ans[i] << ' ';
		}
		cout << '\n';
	}
	return 0;
}