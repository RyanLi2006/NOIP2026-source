#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e5+10;
ll a[N],x[N];
int nxt[N], pre[N];
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		int n, q;
		cin >> n >> q;
		a[0] = -1e18;
		a[n + 1] = 1e18;
		for (int i = 1; i <= n; i++) 
			cin >> x[i];
		for (int i = 1; i <= n; i++) 
			cin >> a[i];
		while (q--) {
			ll b, y, r;
			cin >> b >> y >> r;
			for (int i = 1; i <= n; i++)nxt[i] = i + 1, pre[i] = i - 1;
			nxt[n + 1] = n + 1;
			int pos = upper_bound(a + 1, a + n + 1, y) - a, d = 1;
			r -= a[pos] - y;
			while (r >= 0) {
				if (d == 1) {
					if (pos > n)break;
					if (x[pos] > b) {
						d = -1;
						if(pos<1)break;
						r -= a[pos] - a[pre[pos]];
						pos = pre[pos];if(x[pos]>b)break;
					} else {
						b += x[pos];
						pre[nxt[pos]] = pre[pos];
						nxt[pre[pos]] = nxt[pos];
						r -= a[nxt[pos]] - a[pos];
						pos = nxt[pos];
						
					}
				} else {
					if (pos < 1)break;
					if (x[pos] > b) {
						d = 1;
						if(pos>n)break;
						r -= a[nxt[pos]] - a[pos];
						pos = nxt[pos];
						if(x[pos]>b)break;
					} else {
						b += x[pos];
						pre[nxt[pos]] = pre[pos];
						nxt[pre[pos]] = nxt[pos];
						r -= a[pos] - a[pre[pos]];
						pos = pre[pos];
					}
				}
			}
			cout << b << " ";
		}
		cout<<"\n";
	}
	return 0;
}