#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int M = 5e5 + 10;
int _, __, n, q;
LL a[M], x[M];
struct node {
	LL b, y, t;
	int id, ans;
} s[M];
bool cmp(node xx, node y) {
	return xx.b < y.b;
}
bool cmp2(node xx, node y) {
	return xx.id < y.id;
}
int find(int u) {
	int l = 1, r = n;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (x[mid] < u) l = mid + 1;
		else r = mid - 1;
	}
	return l;
}
void solve() {
	cin >> n >> q;
	vector<LL> sum;
	sum.resize(n + 3);
	bool f = 1;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		if (a[i] > 30) f = 0;
		sum[i] = sum[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	while (q--) {
		LL b, y, t;
		cin >> b >> y >> t;
		if (y > x[n]) {
			cout << b;
			if (q > 0) cout << " ";
			continue;
		}
		int pos = upper_bound(x + 1, x + n + 1, y) - x;
		int l = pos - 1, r = pos, d = 1;
		while (t && (b >= a[l] || b >= a[r])) {
			if (f && b >= 30) {
				if (d == 1) {
					if (y + t >= x[n]) pos = n;
					else pos = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
					b += (sum[pos] - sum[r - 1]);
				} else {
					if (y - t < x[1]) pos = 1;
					else pos = find(y - t);
					b += (sum[l] - sum[pos - 1]);
				}
				break;
			}
			if (d == 1) {
				if (t < x[r] - y) break;
				t -= (x[r] - y), y = x[r];
				if (b >= a[r]) {
					b += a[r], r++;
					if (r > n) break;
				}
				else d = 0;
			} else {
				if (t < y - x[l]) break;
				t -= (y - x[l]), y = x[l];
				if (b >= a[l]) {
					b += a[l], l--;
					if (l == 0) break;
				}
				else d = 1;
			}
		}
		cout << b;
		if (q > 0) cout << " ";
	}
	if (__ > 0) cout << '\n';
}
void solve2() {
	cin >> n >> q;
	vector<LL> d, sum;
	d.resize(n + 3), sum.resize(n + 3);
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		d[i] = a[i] - sum[i - 1], sum[i] = sum[i - 1] + a[i];
	}
	d[n + 1] = 1e18;
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	for (int i = 1; i <= q; i++) {
		cin >> s[i].b >> s[i].y >> s[i].t;
		s[i].id = i;
	}
	sort(s + 1, s + q + 1, cmp);
	int pos = 1;
	for (int i = 1; i <= n + 1; i++) {
		while (pos <= q && s[pos].b < d[i]) s[pos].ans = i - 1, pos++;
	}
	sort(s + 1, s + q + 1, cmp2);
	for (int i = 1; i <= q; i++) {
		if (s[i].y + s[i].t >= x[n]) pos = n;
		else pos = upper_bound(x + 1, x + n + 1, s[i].y + s[i].t) - x - 1;
		cout << s[i].b + sum[min(s[i].ans, pos)];
		if (i != q) cout << " ";
	}
	if (__ > 0) cout << '\n';
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> _ >> __;
	while (__--) {
		if (_ < 15 || _ > 17) solve();
		else solve2();
	}
	return 0;
}
