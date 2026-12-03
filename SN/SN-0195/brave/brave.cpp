#include <bits/stdc++.h>

using namespace std;
int n, q;
array<int, 500005> a, x, tmp, suffix_minid;
array<int64_t, 500005> s;

void solve() {
	cin >> n >> q;
	int max_a = 0;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
		max_a = max(max_a, a[i]);
	}

	for (int i = 1; i <= n; ++i) {
		cin >> x[i];
		tmp[i] = i;
	}

	sort(tmp.begin() + 1, tmp.begin() + n + 1, [](int i, int j) -> bool {
		return a[i] - s[i - 1] < a[j] - s[j - 1];
	});
	
	suffix_minid[n + 1] = n + 1;
	for (int i = n; i > 0; --i) {
		suffix_minid[i] = min(suffix_minid[i + 1], tmp[i]);
	}

	for (int i = 0; i < q; ++i) {
		int b, y;
		int64_t r;
		cin >> b >> y >> r;

		if (y < x[1]) {
			const int idx = upper_bound(tmp.begin() + 1, tmp.begin() + n + 1, b, [](int b, int i) -> bool {
				return b < a[i] - s[i - 1];
			}) - tmp.begin();
			
			const int bound = suffix_minid[idx];
			int e;
			if (y + r >= x[n]) {
				e = n + 1;
			} else {
				e = upper_bound(x.begin() + 1, x.begin() + n + 1, y + r) - x.begin();
			}
			
//			clog << "\n!!!\n" << e << ' ' << bound << '\n';
			cout << s[min(e, bound) - 1] + b;
			if (i + 1 < q) {
				cout << ' ';
			}
			continue;
		}

		int dir = 1, cur = y, next_id = lower_bound(x.begin() + 1, x.begin() + n + 1, y) - x.begin(), h = next_id - 1, t = next_id;
		int64_t ans = b;
		while (true) {
			if ((h == 0 || a[h] > ans) && (t == n + 1 || a[t] > ans)) {
				break;
			}

			if (ans >= max_a) {
				int e;
				if (dir == 1) {
					if (r >= x[n] - cur) {
						e = n;
					} else {
						e = upper_bound(x.begin() + 1, x.begin() + n + 1, cur + r) - x.begin() - 1;
					}

					if (e >= t) {
						ans += s[e] - s[t - 1];
					}
				} else {
					if (r >= cur - x[1]) {
						e = 1;
					} else {
						e = lower_bound(x.begin() + 1, x.begin() + n + 1, cur - r) - x.begin();
					}

					if (e <= h) {
						ans += s[h] - s[e - 1];
					}
				}
				break;
			}

			if (dir == 1) {
				if (t == n + 1) {
					break;
				}

				if (r >= x[t] - cur) {
					r -= x[t] - cur;
					cur = x[t];

					if (a[t] <= ans) {
						ans += a[t];
						++t;
					} else {
						dir = -1;
					}
				} else {
					break;
				}
			} else {
				if (h == 0) {
					break;
				}

				if (r >= cur - x[h]) {
					r -= cur - x[h];
					cur = x[h];

					if (a[h] <= ans) {
						ans += a[h];
						--h;
					} else {
						dir = 1;
					}
				} else {
					break;
				}
			}
		}

		cout << ans;
		if (i + 1 < q) {
			cout << ' ';
		}
	}
	cout << '\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	for (int _ = 0; _ < t; ++_) {
		solve();
	}
	return 0;
}
