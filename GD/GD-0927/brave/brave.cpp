#include <bits/extc++.h>
#define endl '\n'
typedef long long ll;
#define int ll
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

static void Main() {
	int n, q;
	cin >> n >> q;
	vector<int> a(n + 1), x(n + 1), sum(n + 1), df(n + 1), orl(n + 2), orr(n + 2), l(n + 2), r(n + 2);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
		df[i] = max(a[i] - sum[i - 1], df[i - 1]);
		orl[i] = l[i] = i - 1;
		orr[i] = r[i] = i + 1;
	}
	for (int i = 1; i <= n; ++i) {
		cin >> x[i];
	}
	vector<char> vis(n + 1);
	map<pair<int, pair<int, int>>, int> mp;
	while (q--) {
		int b, y, rr;
		cin >> b >> y >> rr;
		const pair<int, pair<int, int>> pr = make_pair(b, make_pair(y, rr));
		const auto ptr = mp.find(pr);
		if (ptr != mp.end()) {
			cout << ptr->second << "\n "[static_cast<bool>(q)];
			continue;
		}
		if (y < x[1]) {
			const int idx = min(upper_bound(df.begin() + 1, df.end(), b) - df.begin(), upper_bound(x.begin() + 1, x.end(), y + rr) - x.begin()) - 1;
			b += sum[idx];
		} else {
			int i = upper_bound(x.begin() + 1, x.end(), y) - x.begin(), face = 1, bcnt = 0, cnt = n;
			while (cnt > 0 && bcnt < 5 && i > 0 && i <= n && rr >= 0) {
				if (rr < face * (x[i] - y)) {
					break;
				}
				rr -= face * (x[i] - y);
				y = x[i];
				if (!vis[i]) {
					if (b >= a[i]) {
						b += a[i];
						vis[i] = true;
						l[r[i]] = l[i];
						r[l[i]] = r[i];
						--cnt;
						bcnt = 0;
					} else {
						face *= -1;
						++bcnt;
					}
				}
				if (face == 1) {
					i = r[i];
				} else {
					i = l[i];
				}
			}
			if (q) {
				fill(vis.begin() + 1, vis.end(), 0);
				l = orl;
				r = orr;
			}
		}
		cout << (mp[pr] = b) << "\n "[static_cast<bool>(q)];
	}
}

#define CP_MULTI_TEST_CASES

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	int t = 1;
#ifdef CP_MULTI_TEST_CASES
	cin >> t >> t;
#endif
	while (t--) {
		Main();
	}
	return cout << flush, fflush(stdout), 0;
}
