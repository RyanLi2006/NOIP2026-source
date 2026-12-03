#include<bits/stdc++.h>
#define ll long long
#define int ll
#define el cout<<"\n"
#define itn int
#define pii pair<int,int>
using namespace std;
const int N = 500010;
int c, T = 1, n, q, a[N], x[N], s[N], pre[N], nxt[N], b[N], y[N], t[N], l[N], r[N], fx[N];
void init() {

}
void solve() {
	init();
	cin >> n >> q;
	for (int i = 1; i <= q; i++)fx[i] = 0;
	for (int i = 1; i <= n; i++)cin >> a[i];
	for (int i = 1; i <= n; i++)cin >> x[i];
	for (int i = 1; i <= q; i++)cin >> b[i] >> y[i] >> t[i];
	
	for (itn i = 1; i <= n; i++)s[i] = s[i - 1] + a[i];
	for (int i = 1; i <= q; i++) {
		if (y[i] < x[1]) {
			l[i] = 0;
			r[i] = 1;
		} else if (y[i] > x[n]) {
			l[i] = n;
			r[i] = n + 1;
		} else {
			l[i] = 1;
			r[i] = n;
			while (r[i] - l[i] > 1) {
				int mid = (l[i] + r[i]) >> 1;
				if (x[mid] < y[i])l[i] = mid;
				else r[i] = mid;
			}
		}
	}
	priority_queue<pii, vector<pii>, greater<pii>>p;
	for (int i = 1; i <= q; i++) {
		p.push({b[i], i});
	}
	while (!p.empty()) {
		int i = p.top().second;
		p.pop();
		if ((a[l[i]] > b[i]) && (a[r[i]] > b[i]))continue;
		if (fx[i] == 0) {
			if (r[i] > n)continue;
			if (x[r[i]] - y[i] > t[i])continue;
			t[i] -= (x[r[i]] - y[i]);
			y[i] = x[r[i]];
			if (a[r[i]] <= b[i]) {
				b[i] += a[r[i]];
				r[i]++;
			} else fx[i] = 1;
		} else {
			if (l[i] < 1)continue;
			if (y[i] - x[l[i]] > t[i])continue;
			t[i] -= (y[i] - x[l[i]]);
			y[i] = x[l[i]];
			if (a[l[i]] <= b[i]) {
				b[i] += a[l[i]];
				l[i]--;
			} else fx[i] = 0;
		}
		p.push({b[i], i});
	}
	for (int i = 1; i <= q; i++)cout << b[i] << " ";
	el;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> T;
	while (T--)solve();
	return 0;
}