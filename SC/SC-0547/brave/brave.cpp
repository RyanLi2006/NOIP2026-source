#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 10;
int a[N], x[N];

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		while (q--) {
			int b, y, r;
			cin >> b >> y >> r;
			using P = pair<int, int>;
			set<P> st;
			for (int i = 1; i <= n; i++) {
				st.insert({x[i], a[i]});
			}
			int op = 1;
			unordered_map<int, int> cnt;
			while (r >= 0 && (int)st.size() > 0) {
				if (op == 1) {
					auto it = st.upper_bound({y + 1, 0});
					if (it == st.end()) {
						break;
					}
					int xx = (*it).first, val = (*it).second;
					r -= xx - y;
					cnt[xx]++;
					if (r < 0 || cnt[xx] >= 3) {
						break;
					}
					if (b >= val) {
						b += val;
						y = xx;
						st.erase(it);
					} else {
						op ^= 1;
						y = xx;
					}
				} else {
					auto it = st.lower_bound({y, 0});
					if (it == st.begin()) {
						break;
					}
					it--;
					int xx = it->first, val = it->second;
					r -= y - xx;
					cnt[xx]++;
					if (r < 0 || cnt[xx] >= 3) {
						break;
					}
					if (b >= val) {
						b += val;
						y = xx;
						st.erase(it);
					} else {
						op ^= 1;
						y = xx;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}

/*
0 1
6 6
14 27 29 27 27 8
-359355231 -359355228 -359355225 -359355222 -359355219 -359355216
18 -359355226 1
18 -359355226 1
18 -359355226 2
18 -359355226 1000000000000000
4 -359355232 529345296706271
381395091 -359355215 500234627173195
*/