#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll c, t, n, q, b[500005], y[500005], r[500005], ans[500005];

struct node {
	ll a, x;
};
node p[500005];

bool cmp(const node &p, const node &q) {
	return p.x < q.x;
}

int ef(int i) {
	int left = 0, right = n + 1, w = -1;
	while (left < right) {
		int mid = (left + right) / 2;
		if (p[mid].x <= y[i]) {
			if (w < mid)
				w = mid;
			left = mid + 1;
		} else {
			right = mid;
		}
	}
	return w;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> p[i].a;
		}
		for (int i = 1; i <= n; i++) {
			cin >> p[i].x;
		}
		sort(p + 1, p + n + 1, cmp);
		for (int i = 1; i <= q; i++) {
			cin >> b[i] >> y[i] >> r[i];
			if (y[i] > p[n].x || y[i] + r[i] < p[1].x) {
				ans[i] = b[i];
				continue;
			}
			int o = ef(i);
			int l = o, rr = o + 1, now = o;
			r[i] += y[i] - p[now].x;
			bool flag = true;
			while (r[i] > 0 && (b[i] >= p[l].a || b[i] >= p[rr].a)) {
				if (l <= 0 && !flag)
					break;
				if (rr > n && flag)
					break;
				if (flag && rr <= n) {
					r[i] -= p[rr].x - p[now].x;
					if (r[i] < 0) {
						break;
					}
					now = rr;
					if (p[rr].a <= b[i]) {
						b[i] += p[rr].a;
						rr++;
					} else if (p[rr].a > b[i]) {
						flag = false;
					}
				} else if (!flag && l > 0) {
					r[i] -= p[now].x - p[l].x;
					if (r[i] <= 0) {
						break;
					}
					now = l;
					if (p[l].a <= b[i]) {
						b[i] += p[l].a;
						l--;
					} else if (p[rr].a > b[i]) {
						flag = true;
					}
				}

			}
			ans[i] = b[i];
		}
		for (int i = 1; i <= q; i++) {
			cout << ans[i] << " ";
		}
		cout << endl;
	}
}

