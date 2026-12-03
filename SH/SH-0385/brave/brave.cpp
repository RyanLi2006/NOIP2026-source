#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+5;
int c, t, n, q, a[N], x[N], sp[N], ss[N], b, y, r;
signed main () {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i], sp[i] = sp[i-1] + a[i]; //前缀和 
		for (int i = n; i >= 1; i--) ss[i] = ss[i+1] + a[i]; //后缀和 
		for (int i = 1; i <= n; i++) cin >> x[i];
		while (q--) {
			cin >> b >> y >> r;
			int k = lower_bound(x+1, x+1+n, y) - x; //第一个怪物 
			int rr, rrl = n+1; //最右边的怪物 可到达的最右边 
			for (int i = k; i <= n; i++) {
				if (x[i]-y > r) {
					rrl = i-1;
					break;
				}
			}
			for (rr = k; rr <= n; rr++) {
				if (b+sp[rr-1]-sp[k-1] < a[rr]) {
					b += sp[rr-1]-sp[k-1];
					break;
				}
			}
			if (rr == n+1 && x[n]-y <= r) {
				cout << b + sp[n] - sp[k-1] << ' '; //打到最右边不超时 
				continue;
			}
			if (rr == n+1 && x[n]-y >= r) {
				cout << b + sp[rrl] - sp[k-1] << ' '; //打到最右边超时 
				continue;
			}
			if (x[rr] > r+y) {
				cout << sp[rrl] - sp[rr-1] + b << ' '; //超时 
				continue;
			}
			r -= x[rr]-y;
			int ll, lll = 0; //最左边的怪物 可到达的最左边
			for (int i = y; i >= 1; i--) {
				if (x[rr]-x[i] > r) {
					lll = i+1;
					break;
				}
			}
			for (ll = k-1; ll >= 1; ll--) {
				if (b+ss[ll+1]-ss[k] < a[ll]) {
					b += ss[ll+1]-ss[k];
					break;
				}
			}
			if (ll == 0 && x[rr]-x[1] <= r) {
				cout << b + ss[1] - ss[k] << ' '; //打到最左边不超时 
				continue;
			}
			if (ll == 0 && x[rr] - x[1] > r) {
				cout << b + ss[lll] - ss[k] << ' '; //打到最左边超时 
			}
			if (x[ll] < x[rr]-r) {
				cout << ss[lll] - ss[ll+1] + b << ' '; //超时 
				continue;
			}
			cout << b << ' '; //循环 
		}
		cout << '\n';
	}
} 
