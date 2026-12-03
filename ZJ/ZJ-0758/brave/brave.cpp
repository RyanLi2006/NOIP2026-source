#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
pair<int, int> a[N];
int s[N], k[N];
int c, t;
vector<tuple<int, int, int> > qry;
int anss[N];
void solve() {
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i].second;
	}
	for (int i = 1; i <= n; i++) {
		cin >> a[i].first;
	}
	sort(a + 1, a + n + 1);
	if(15 <= c && c <= 17) {
		for(int i = 1; i <= n; i++) {
			s[i] = s[i - 1] + a[i].second;
		}
		for(int i = n; i >= 1; i--) {
			k[i] = a[i].second - s[i - 1];
		}
		qry.clear();
		for(int i = 1; i <= q; i++) {
			int b, y, r;
			cin >> b >> y >> r;
			qry.emplace_back(b, y + r, i);
		}
		sort(qry.begin(), qry.end());
		int j = 0;
		for(tuple<int, int, int> t : qry) {
			int b = get<0>(t), r = get<1>(t), id = get<2>(t);
			int tr = upper_bound(a + 1, a + n + 1, pair<int, int>(r, 1e18)) - a - 1;
			while(j + 1 <= n) {
				if(b >= k[j + 1]) {
					j++;
				} else {
					break;
				}
			}
			int p = min(tr, j);
			anss[id] = b + s[p];
		}
		for(int i = 1; i <= q; i++) {
			cout << anss[i] << " \n"[i == q];
		}
		return;
	}
	// O(nq)
	for(int i = 1; i <= q; i++) {
		int b, y, r;
		cin >> b >> y >> r;
		int dir = 1;
		int al = lower_bound(a + 1, a + n + 1, pair<int, int>(y, 0)) - a - 1;
		int ar = upper_bound(a + 1, a + n + 1, pair<int, int>(y, 1e18)) - a;
		int cnt = 0;
		while (r) {
			if (dir) {
				if (ar > n) {
					break;
				}
				if (a[ar].first - y > r) {
					break;
				}
				r -= a[ar].first - y;
				y = a[ar].first;
				if (b >= a[ar].second) {
					cnt = 0;
					b += a[ar].second;
					ar++;
				} else {
					cnt++;
					dir = 0;
				}
			} else {
				if (al < 1) {
					break;
				}
				if (y - a[al].first > r) {
					break;
				}
				r -= y - a[al].first;
				y = a[al].first;
				if (b >= a[al].second) {
					cnt = 0;
					b += a[al].second;
					al--;
				} else {
					cnt++;
					dir = 1;
				}
			}
			if (cnt == 2) {
				break;
			}
		}
		cout << b << " \n"[i == q];
	}
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}

/*
15 2
5 2
2 1 1 1 1
1 2 3 4 5
1 0 2
1 0 100
*/