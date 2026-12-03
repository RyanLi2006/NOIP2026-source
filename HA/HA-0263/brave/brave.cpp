#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve()
{
	int n, q;
	cin >> n >> q;
	vector<int> a(n);
	for (int i = 0; i < n; ++i) {
		cin >> a[i];
	}
	vector<int> b(n);
	for (int i = 0; i < n; ++i) {
		cin >> b[i];
	}
	set<pair<int, int>> stt;
	for (int i = 0; i < n; ++i) {
		stt.insert(make_pair(b[i], a[i]));
	}
	while (q--) {
		auto st = stt;
		bool f = 0;
		int bb, y, r;
		cin >> bb >> y >> r;
		bool ff = 0;
		while (r && st.size()) {
			if (f == 0) {
				auto it = st.upper_bound(make_pair(y, LLONG_MAX));
				if (it == st.end()) {
					break;
				}
//				cout << it -> first << ' ' << it -> second << '\n';
				if (r < it -> first - y) {
					break;
				}
				r -= it -> first - y;
				y = it -> first;
				if (bb < it -> second) {
					f = 1;
					if (ff) {
						break;
					}
					ff = 1;
				} else {
					bb += it -> second;
					st.erase(*it);
					ff = 0;
				}
			} else {
				auto it = st.upper_bound(make_pair(y, -1));
				if (it == st.begin()) {
					break;
				}
				it--;
//				cout << it -> first << ' ' << it -> second << '\n';
				if (r < y - it -> first) {
					break;
				}
				r -= y - it -> first;
				y = it -> first;
				if (bb < it -> second) {
					f = 0;
					if (ff) {
						break;
					}
					ff = 1;
				} else {
					bb += it -> second;
					st.erase(*it);
					ff = 0;
				}
			}
		}
		cout << bb << ' ';
	}
	cout << '\n';
}
void solve2()
{
	int n, q;
	cin >> n >> q;
	vector<int> a(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	vector<int> b(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> b[i];
	}
	vector<int> lg(n + 1, 0);
	for (int i = 2; i <= n; ++i) {
		lg[i] = lg[i / 2] + 1;
	}
	vector<int> pre(n + 1, 0);
	for (int i = 1; i <= n; ++i) {
		pre[i] = pre[i - 1] + a[i];
	}
	vector<vector<int>> st(n + 1, vector<int>(lg[n] + 1, 0));
	for (int i = 1; i <= n; ++i) {
		st[i][0] = a[i] - pre[i - 1];
	}
	for (int j = 1; j <= lg[n]; j++) {
		for (int i = 1; i + (1 << j) - 1 <= n; ++i) {
			st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
		}
	}
	while (q--) {
		int bb, y, rr;
		cin >> bb >> y >> rr;
		int l = 1, r = n, res = 0;
		while (l <= r) {
			int mid = (l + r) / 2;
			int k = lg[mid];
			if (b[mid] - y > rr || max(st[1][k], st[mid - (1 << k) + 1][k]) > bb) {
				r = mid - 1;
			} else {
				res = mid;
				l = mid + 1;
			}
		}
		cout << bb + pre[res] << ' ';
	}
	cout << '\n';
}
signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, T;
	cin >> c >> T;
	if (15 <= c && c <= 17) {
		while (T--) {
			solve2();
		}
		return 0;
	}
	while (T--) {
		solve();
	}
	return 0;
}