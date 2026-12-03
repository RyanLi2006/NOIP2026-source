#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i = (l); i <= (r); ++ i)
#define per(i, l, r) for (int i = (l); i >= (r); -- i)
using namespace std;
constexpr int N = 5e5 + 10;
int C, T, n, q, a[N], x[N], b, y, r;
int pre_max[N], suf_max[N], pre_sum[N];
int req[N];
bool speB, speC, speD;
int query_sum(const int st, const int ed) {
	return pre_sum[ed] - pre_sum[st - 1];
}
int solve_1_to_9_and_speB() {
	int prv = lower_bound(x + 1, x + n + 1, y) - x - 1, nxt = prv + 1;
	constexpr bool L = false, R = true;
	bool dir = R;
	bool vis_nxt = false;
	while (true) {
		if (dir == R) {
			if (nxt > n || x[nxt] - y > r) {
				break;
			} else {
				r -= x[nxt] - y;
				y = x[nxt];
			}
		}
		if (dir == L) {
			if (prv < 1 || y - x[prv] > r) {
				break;
			} else {
				r -= y - x[prv];
				y = x[prv];
			}
		}
		if (dir == R) {
			if (b >= suf_max[nxt]) {
				const int last = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
				b += query_sum(nxt, last);
				return b;
			}
			if (b >= a[nxt]) {
				b += a[nxt];
				++ nxt;
				vis_nxt = false;
			} else {
				dir = L;
				if (vis_nxt == true) {
					break;
				}
				vis_nxt = true;
			}
		} else if (dir == L) {
			if (b >= pre_max[prv]) {
				const int last = lower_bound(x + 1, x + n + 1, y - r) - x;
				b += query_sum(last, prv);
				return b;
			}
			if (b >= a[prv]) {
				b += a[prv];
				-- prv;
			} else {
				dir = R;
			}
		}
	}
	return b;
}
int solve_speC() {
	int last1 = upper_bound(req + 1, req + n + 1, b) - req - 1;
	int last2 = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
	return b + pre_sum[min(last1, last2)];
}
int solve() {
	if ((1 <= C && C <= 9) || speB) {
		return solve_1_to_9_and_speB();
	}
	if (speC) {
		return solve_speC();
	}
	return solve_1_to_9_and_speB();
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> C >> T;
	if (C == 3 || C == 10 || C == 11 || C == 12) {
		speB = true;
	}
	if (C == 15 || C == 16 || C == 17) {
		speC = true;
	}
	while (T --) {
		cin >> n >> q;
		rep(i, 1, n) {
			cin >> a[i];
			pre_sum[i] = pre_sum[i - 1] + a[i];
			pre_max[i] = max(pre_max[i - 1], a[i]);
			req[i] = a[i] - pre_sum[i - 1];
			req[i] = max(req[i - 1], req[i]);
		}
		suf_max[n + 1] = 0;
		per(i, n, 1) {
			suf_max[i] = max(suf_max[i + 1], a[i]);
		}
		rep(i, 1, n) {
			cin >> x[i];
		}
		while (q --) {
			cin >> b >> y >> r;
			cout << solve();
			if (q) {
				cout << ' ';
			}
		}
		cout << '\n';
	}
	return 0;
}
