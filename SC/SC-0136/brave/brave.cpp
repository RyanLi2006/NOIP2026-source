//Auth:Zhangshujun
#include<bits/stdc++.h>
#define int long long
using namespace std;
using pii = pair<int, int>;
using tup = tuple<int, int, int>;
constexpr int MAXN = 5e5 + 5;
int a[MAXN];
int x[MAXN];
int c, n, q;
namespace  SUBTASk1 {
	bool judge() {
		return c <= 9;
	}
	void main() {
		while (q--) {
			int b, y, r;
			cin >> b >> y >> r;
			int st = upper_bound(x + 1, x + n + 1, y) - x;
			r -= x[st] - y;
			int curR = st;
			int curL = st - 1;
			int dir = 1;
			int noSolutin = 0;
			while (1) {
				++noSolutin;
				if (dir) {
					while (curR <= n && b >= a[curR] && r >= 0) {
						b += a[curR];
						++curR;
						noSolutin = 0;
						r -= x[curR] - x[curR - 1];
					}
					r -= (x[curR] - x[curL]);
					if (curR > n || r < 0) break;
					dir ^= 1;
				} else {
					while (curL >= 1 && b >= a[curL] && r >= 0) {
						b += a[curL];
						--curL;
						noSolutin = 0;
						r -= x[curL + 1] - x[curL];
					}
					r -= (x[curR] - x[curL]);
					if (curL < 1 || r < 0) break;
					dir ^= 1;
				}
				if (noSolutin > 5) break;

			}
			cout << b << ' ';
		}
		cout << '\n';
	}
}
namespace  SUBTASk2 {
	bool judge() {
		return c <= 17 && c >= 15;
	}
	int ans[MAXN];
	int sum[MAXN];
	void main() {
		vector<tup> p;
		for (int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i];
		for (int i = 1; i <= q; ++i) {
			int b, y, r;
			cin >> b >> y >> r;
			int st = upper_bound(x + 1, x + n + 1, y) - x;
			int ed = upper_bound(x + 1, x + n + 1, y + r) - x;
			ans[i] = sum[ed];
			r -= x[st] - y;
			p.push_back({b, r, i});
		}
		int curR = 1;
		sort(p.begin(), p.end());
		int st = 0;
		while (curR <= n && st < p.size()) {
			int b = get<0>(p[st]);
			while (curR <= n && b >= a[curR]) {
				b += a[curR];
				curR++;
			}
			for (; st < p.size();) {
				auto curP = p[st];
				if (get<1>(curP) < x[curR - 1] || get<0>(curP) <= get<0>(p[0]))
					ans[get<2>(curP)] = min(ans[get<2>(curP)], sum[curR - 1]), ++st;
				else {
					break;
				};
			}
			++st;
		}
		for (int i = 1; i <= q; ++i)
			cout << ans[i] << ' ';
		cout << '\n';
	}
}
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) cin >> x[i];

	if (SUBTASk1::judge()) return SUBTASk1::main(), void();
	SUBTASk1::main();
//	if (SUBTASk2::judge()) return SUBTASk2::main(), void();
}
signed main() {
#ifndef DEBUG
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
#else
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int zhangTimSt = clock();
#endif
	int T;
	cin >> c >> T;
	while (T--) solve();


#if DEBUG
	int zhangTimEd = clock();
	cerr << "TimeUse: " << 1.0 * (zhangTimEd - zhangTimSt) / CLOCKS_PER_SEC << "s\n";
#endif
}
/*

*/