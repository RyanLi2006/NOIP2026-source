#include <bits/stdc++.h>
#define ll long long
#define fi first
#define se second
using namespace std;
ll c, t, n, q, a[501000], x[501000], pre[501000], cl[501000], cr[501000], ans[501000];
vector<pair<pair<ll, ll>, ll> > vl[501000], vr[501000];
vector<pair<pair<pair<ll, ll>, ll>, ll> > vec[501000];
void run() {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) cin >> a[i], pre[i] = pre[i - 1] + a[i];
	for (int i = 1; i <= n; i ++) cin >> x[i];
	for (ll i = 1, b, y, r; i <= q; i ++) {
		cin >> b >> y >> r;
		ll pos = upper_bound(x + 1, x + n + 1, y) - x - 1;
		vec[pos].push_back({{{b, y}, r}, i});
	}
	for (int i = 1; i <= n; i ++) {
		ll L = 0, R = i - 1, mid, res = i;
		while (L <= R) {
			mid = (L + R) >> 1;
			if (pre[i - 1] - pre[mid] < a[i]) res = mid, R = mid - 1;
			else L = mid + 1;
		}
		for (int j = res; j < i; j ++) vr[j].push_back({{i, a[i] - pre[i - 1] + pre[j]}, pre[i] - pre[j]});
	}
	for (int i = n; i >= 1; i --) {
		ll L = i, R = n, mid, res = i - 1;
		while (L <= R) {
			mid = (L + R) >> 1;
			if (pre[mid] - pre[i] < a[i]) res = mid, L = mid + 1;
			else R = mid - 1;
		}
		for (int j = i; j <= res; j ++) vl[j].push_back({{i, a[i] - pre[j] + pre[i]}, pre[j] - pre[i - 1]});
	}
	for (int i = 0; i <= n; i ++) {
		cl[i] = vl[i].size(), cr[i] = vr[i].size();
		for (auto qry : vec[i]) {
			ll b = qry.fi.fi.fi, pos = qry.fi.fi.se, r = qry.fi.se, id = qry.se, pl = 0, pr = 0, suml = 0, sumr = 0;
			for (int _ = 1; _ <= 40; _ ++) {
				while (pr < cr[i] && b + suml >= vr[i][pr].fi.se) {
					if (x[vr[i][pr].fi.fi] - pos > r) break;
					r = r - (x[vr[i][pr].fi.fi] - pos);
					pos = x[vr[i][pr].fi.fi];
					sumr = vr[i][pr].se;
					pr ++;
				}
				if (pr == cr[i] || x[vr[i][pr].fi.fi] - pos > r) {
					ll L = i + 1, R = n, mid;
					while (L <= R) {
						mid = (L + R) >> 1;
						if (x[mid] - pos <= r) sumr = max(sumr, pre[mid] - pre[i]), L = mid + 1;
						else R = mid - 1;
					}
					break;
				}
				r = r - (x[vr[i][pr].fi.fi] - pos);
				pos = x[vr[i][pr].fi.fi];
				sumr = vr[i][pr].se - a[vr[i][pr].fi.fi];
				while (pl < cl[i] && b + sumr >= vl[i][pl].fi.se) {
					if (pos - x[vl[i][pl].fi.fi] > r) break;
					r = r - (pos - x[vl[i][pl].fi.fi]);
					pos = x[vl[i][pl].fi.fi];
					suml = vl[i][pl].se;
					pl ++;
				}
				if (pl == cl[i] || pos - x[vl[i][pl].fi.fi] > r) {
					ll L = 1, R = i - 1, mid;
					while (L <= R) {
						mid = (L + R) >> 1;
						if (pos - x[mid] <= r) suml = max(suml, pre[i] - pre[mid - 1]), R = mid - 1;
						else L = mid + 1;
					}
					break;
				}
				r = r - (pos - x[vl[i][pl].fi.fi]);
				pos = x[vl[i][pl].fi.fi];
				suml = vl[i][pl].se - a[vl[i][pl].fi.fi];
			}
			ans[id] = b + suml + sumr;
		}
	}
	for (int i = 1; i <= q; i ++) cout << ans[i] << " \n"[i == q];
	for (int i = 0; i <= n; i ++) a[i] = 0, x[i] = 0, pre[i] = 0, cl[i] = 0, cr[i] = 0, ans[i] = 0, vl[i].clear(), vr[i].clear(), vec[i].clear();
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t --) run();
	return 0;
}