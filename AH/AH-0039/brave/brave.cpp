#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5e5 + 5;
int n, q;
int a[N], x[N], l[N], r[N];
int b[N], y[N], t[N];

namespace baoli {
	int solve(int b, int y, int t) {
		l[0] = 0, r[0] = 1;
		l[n + 1] = n, r[n + 1] = n + 1;
		for(int i = 1; i <= n; i++)
			l[i] = i - 1, r[i] = i + 1;
		int k = lower_bound(x + 1, x + n + 1, y) - x; // aim
		int d = 1; // 1 right -1 left
		bool flg = false;
		while(true) {
			if(k == 0 || k == n + 1) break;
			if(abs(x[k] - y) > t) break;
			t -= abs(x[k] - y); y = x[k];
			if(b >= a[k]) {
				b += a[k];
				r[l[k]] = r[k], l[r[k]] = l[k];
				k = (d == 1 ? r[k] : l[k]);
				flg = false;
			} else {
				d = -d;
				k = (d == 1 ? r[k] : l[k]);
				if(flg) break; 
				flg = true;
			}
		}	
		return b;
	}
}
namespace C {
	int sum[N], pre[N];
	int solve(int b, int y, int t) {
		int l = 0, r = n;
		while(l < r) {
			int mid = l + r + 1 >> 1;
			if(mid == 0 || (b >= pre[mid] && x[mid] - y <= t)) l = mid;
			else r = mid - 1;
		}
		return b + sum[l];
	}
	void work() {
		sum[0] = 0, pre[0] = LLONG_MIN;
		for(int i = 1; i <= n; i++) {
			sum[i] = sum[i - 1] + a[i];
			pre[i] = max(pre[i - 1], a[i] - sum[i - 1]);
		}
		for(int j = 1; j <= q; j++) 
			cout << solve(b[j], y[j], t[j]) << " ";
		cout << endl;
	}
}

signed main() {
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c, T; cin >> c >> T;
	while(T--) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++)	cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		for(int j = 1; j <= q; j++) cin >> b[j] >> y[j] >> t[j];
		if(c >= 15 && c <= 17) {
			C::work();
		} else {
			for(int j = 1; j <= q; j++) 
				cout << baoli::solve(b[j], y[j], t[j]) << " ";
			cout << endl;
		}
	}
	return 0;
}
