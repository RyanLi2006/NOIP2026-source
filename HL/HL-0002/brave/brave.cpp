#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 1e6 + 10;

int C, n, q, a[N], x[N], s[N], w[N], mxl[N], mxr[N];

void solve1()
{
	int sum = 0;
	for (int i = 1; i <= n; i++) {
		s[i] = s[i - 1] + a[i];
		w[i] = max(w[i - 1], a[i] - s[i - 1]);
	}
	for (int i = 1; i <= q; i++) {
		int b, y, R; cin >> b >> y >> R;
		int l = 1, r = n, res = 0;
		while (l <= r) {
			int mid = (l + r) / 2;
			if (b >= w[mid] && R >= x[mid] - y) l = (res = mid) + 1;
			else r = mid - 1;
		}
		cout << s[res] + b << " \n"[i == q];
	}
}

void solve()
{
	for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
//	for (int i = 1; i <= n; i++) cout << s[i] << " ";
//	cout << '\n';
	for (int i = 1; i <= n; i++) mxl[i] = max(mxl[i - 1], a[i]);
	for (int i = n; i >= 1; i--) mxr[i] = max(mxr[i + 1], a[i]);
	for (int i = 1; i <= q; i++) {
		int b, y, R; cin >> b >> y >> R;
		int r = lower_bound(x + 1, x + n + 1, y) - x;
		int l = r - 1, t = 1;
		int la = 0, lb = 0;
		bool ok = 0;
		while (R >= 0) {
			if (t) {
				if (b >= mxr[r]) {
					ok = 1;
					int ll = r, rr = n, res = r - 1;
					while (ll <= rr) {
						int mid = (ll + rr) / 2;
						if (R >= x[mid] - y) ll = (res = mid) + 1;
						else rr = mid - 1;
					}
					b += s[res] - s[r - 1];
//					cout << res << " " << s[res] << " " << r << " " << s[r - 1] << "\n";
				} else {
					R -= (x[r] - y);
					y = x[r];
					if (R >= 0) {
						if (b >= a[r]) b += a[r], r++;
						else {
							t = 0;
							if (b == lb) ok = 1;
							else lb = b;
						}
					}
				}	
			} else {
				if (b >= mxl[l]) {
					ok = 1;
					int ll = 1, rr = l, res = l + 1;
					while (ll <= rr) {
						int mid = (ll + rr) / 2;
						if (R >= y - x[mid]) rr = (res = mid) - 1;
						else ll = mid + 1;
					}
					b += s[l] - s[res - 1];
				} else {
					R -= (y - x[l]);
					y = x[l];
					if (R >= 0) {
						if (b >= a[l]) b += a[l], l--;
						else {
							t = 1;
							if (b == la) ok = 1;
							else la = b;
						}
					}
				}	
			}
			if (ok) break;
			if (l < 1 && !t) break;
			if (t && r > n) break;
		}
		cout << b << " \n"[i == q];
	}
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	int t; cin >> C >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		if (15 <= C && C <= 17) solve1();
		else solve();
		for (int i = 1; i <= n; i++) a[i] = x[i] = s[i] = w[i] = mxl[i] = mxr[i] = 0;
	}
	return 0;
}
