#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, T;
void solve1() {
	int t = T;
	while(T--) {
		int n, q;
		cin >> n >> q;
		vector<int> stda(n), stdx(n);
		for (int i = 0; i < n; ++i) cin >> stda[i];
		for (int i = 0; i < n; ++i) cin >> stdx[i];
		while (q--) {
			int b, y, r;
			cin >> b >> y >> r;
			vector<int> a(stda), x(stdx);
			int fct = 1;
			if (y > x[x.size() - 1]) { cout << b << ' '; continue; }
			auto pos = lower_bound(x.begin(), x.end(), y);
			int rnxt = pos - x.begin();
			int lnxt = rnxt - 1;
			bool flag = 0;
			while (r > 0) {
				if (fct == 1) {
					int maxdis = 0;
					for (int i = rnxt; i <= x.size() - 1; ++i) {
						if (r >= x[i] - y) r -= abs(x[i] - y), y = x[i];
						else { r = 0; break; } 
						if (i == x.size() - 1 && b >= a[i]) flag = 1;
						if (b >= a[i]) b += a[i], a[i] = 0;
						else { rnxt = i, fct = -1; break; 
					}}
				}
				if (fct == -1) {
					if (lnxt < 0) break;
					for (int i = lnxt; i >= 0; --i) {
						if (r >= y - x[i]) r -= abs(y - x[i]), y = x[i];
						else { r = 0; break; } 
						if (i == 0 && b >= a[i]) flag = 1;
						if (b >= a[i]) b += a[i], a[i] = 0;
						else { lnxt = i, fct = 1; break; }
					}
				}
				if (b < a[lnxt] && b < a[rnxt]) break;
				if (flag) break;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return;
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	cin >> c >> T;
	solve1();
	return 0;
}

