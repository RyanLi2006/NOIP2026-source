#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int N = 5E5 + 5;
LL c, t, n, q, a[N], x[N], b, y, r;
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		for (int i = 1; i <= n; i ++) cin >> x[i];
		while (q--) {
			cin >> b >> y >> r;
			LL pl = 1, pr = n, id = n + 1;
			while (pl <= pr) {
				int mid = (pl + pr) >> 1;
				if (x[mid] > y) id = mid, pr = mid - 1;
				else pl = mid + 1;
			}
			LL L = id - 1, R = id, pos = b, pre = y;
			while (r) {
				bool ok = false;
				while (R <= n && pos >= a[R]) {
					LL len = x[R] - pre;
					if (r < len) {
						r = 0;
						break;
					}
					ok = true;
					r -= len, pos += a[R], pre = x[R ++];
				}
				if (!r || R > n) break;
				while (L >= 1 && pos >= a[L]) {
					LL len = pre - x[L];
					if (r < len) {
						r = 0;
						break;
					}
					ok = true;
					r -= len, pos += a[L], pre = x[L --];
				}
				if (!ok || !r || L < 1) break;
			}
			cout << pos << ' ';
		}
		cout << '\n';
	}
	return 0;
}
