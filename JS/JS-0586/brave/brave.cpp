#include<bits/stdc++.h>

#define ll long long

using namespace std;

int a[500005], b[500005];
ll pre[500005];
ll st1[20][500005], st2[20][500005];
int lg[500005];

ll query1(int l, int r) {
	int s = lg[r - l + 1];
	return max(st1[s][l], st1[s][r - (1 << s) + 1]);
}

ll query2(signed l, int r) {
	signed s = lg[r - l + 1];
	return max(st2[s][l], st2[s][r - (1 << s) + 1]);
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	for (int i = 2; i <= 500000; i++) lg[i] = lg[i / 2] + 1;
	int _;
	scanf("%*d %d", &_);
	while (_--) {
		int n, q;
		scanf("%d %d", &n, &q);
		for (int i = 1; i <= n; i++) scanf("%d", b + i);
		for (int i = 1; i <= n; i++) scanf("%d", a + i), pre[i] = pre[i - 1] + b[i];
		for (int i = 1; i <= n; i++) st1[0][i] = b[i] - pre[i - 1], st2[0][i] = b[i] + pre[i];
		for (int j = 1; j < 20; j++)
			for (int i = 1; i + (1 << j) - 1 <= n; i++) {
				st1[j][i] = max(st1[j - 1][i], st1[j - 1][i + (1 << (j - 1))]);
				st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << (j - 1))]);
			}
		while (q--) {
			ll b, y, t;
			scanf("%lld %lld %lld", &b, &y, &t);
			int nw = lower_bound(a + 1, a + n + 1, y) - a;
			int lm = nw - 1, rm = nw;
			if (nw == n + 1 or t < a[nw] - y) {
				printf("%lld ", b);
				continue;
			}
			t -= a[nw] - y;
			while (true) {
				int tlm = lm, trm = rm;
				int l = rm - 1, r = n + 1;
				while (l < r - 1) {
					int mid = (l + r + 1) >> 1;
					if (query1(rm, mid) + pre[rm - 1] <= b) l = mid;
					else r = mid;
				}
				if (r == n + 1 or a[r] - a[nw] > t) {
					int to = upper_bound(a + 1, a + n + 1, a[nw] + t) - a - 1;
					b += max(0ll, pre[to] - pre[rm - 1]);
					break;
				}
				b += pre[r - 1] - pre[rm - 1], rm = r, t -= (a[r] - a[nw]);
				if (nw == 1 or t < a[r] - a[nw - 1]) break;
				t -= a[r] - a[nw - 1];
				l = 0, r = lm + 1;
				while (l < r - 1) {
					int mid = (l + r) >> 1;
					if (query2(mid, lm) - pre[lm] <= b) r = mid;
					else l = mid;
				}
				if (!l or a[nw - 1] - a[l] > t) {
					int to = lower_bound(a + 1, a + n + 1, a[nw - 1] - t) - a;
					b += max(0ll, pre[lm] - pre[to - 1]);
					break;
				}
				b += pre[lm] - pre[l], lm = l, t -= (a[nw - 1] - a[l]);
				if (t < a[nw] - a[l]) break;
				t -= a[nw] - a[l];
				if (lm == tlm and rm == trm) break;
			}
			printf("%lld ", b);
		}
		puts("");
	}
}