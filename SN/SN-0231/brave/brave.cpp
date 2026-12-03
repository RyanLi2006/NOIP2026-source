#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 5e5 + 7, inf = 2e16 + 7;
int c, t, n, q;
int a[N], x[N], sum[N], tmp[N], pre[N];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out","w", stdout);
	ios::sync_with_stdio(false), cin.tie(0);
	cin >> c >> t;
	if (c >= 15 && c <= 17){
		while (t--){
			cin >> n >> q;
			for (int i = 1; i <= n; i++) cin >> a[i], tmp[i] = pre[i] = -inf;
			x[0] = -inf, x[n + 1] = inf;
			for (int i = 1; i <= n; i++){
				cin >> x[i];
				sum[i] = sum[i - 1] + a[i];
			}
			for (int i = 1; i <= n + 1; i++){
				tmp[i] = a[i] - sum[i - 1];
				pre[i] = max(pre[i - 1], tmp[i]);
			}
			for (int _ = 1; _ <= q; _++){
				int b, y, r, ans;
				cin >> b >> y >> r;
				ans = b;
				int pos = 0, L = 1, R = n + 1;
				while (L <= R){
					int mid = (L + R) >> 1;
					if (x[mid] <= r + y) L = mid + 1, pos = mid;
					else R = mid - 1;
				}
				L = 0, R = pos;
				while (L <= R){
					int mid = (L + R) >> 1;
					if (pre[mid] <= b) ans = sum[mid] + b, L = mid + 1;
					else R = mid - 1;
				}
				cout << ans;
				if (_ < q) cout << ' ';
			}
			cout << '\n';
		}
		return 0;	
	}
	
	while (t--){
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		x[0] = -inf, x[n + 1] = inf;
		for (int i = 1; i <= n; i++) cin >> x[i];
		for (int _ = 1; _ <= q; _++){
			int b, y, r;
			cin >> b >> y >> r;
			int L = 1, R = n, pos = n + 1;
			while (L <= R){
				int mid = (L + R) >> 1;
				if (x[mid] >= y) R = mid - 1, pos = mid;
				else L = mid + 1;
			}
			r -= x[pos] - y;
			int ptr = pos - 1;
			for (; pos <= n; ++pos){
				if (r < 0) break;
				if (a[pos] > b){
					r -= x[pos] - x[ptr];
					if (r < 0) break;
					while (a[ptr] <= b){
						b += a[ptr];
						r -= x[ptr] - x[ptr - 1];
						--ptr;
						if (r < 0) break;
					}
					r -= x[pos] - x[ptr];
					if (b < a[pos] || r < 0) break;
				}
				if (r < 0) break;
				b += a[pos]; r -= x[pos + 1] - x[pos];
			}
			cout << b;
			if (_ < q) cout << ' ';
		}
		cout << '\n';
	}
}
/*
15 1
5 1
1 4 10 20 100
1 2 3 4 5
3 -1 2

*/
