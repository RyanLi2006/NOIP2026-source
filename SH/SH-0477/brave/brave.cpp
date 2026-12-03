#include <bits/stdc++.h>
using namespace std;
#define int long long

const int maxn = 5e5 + 10;
int C, T, n, q, a[maxn], x[maxn], sum[maxn], maxa[maxn], d[maxn], b, y, r;
bool vis[maxn];

void solve(){
	if (C >= 15 && C <= 17){
		cin >> n >> q;
		for (int i = 1; i <= n; i++){
			cin >> a[i];	
			sum[i] = sum[i - 1] + a[i];
			maxa[i] = max(maxa[i - 1], a[i] - sum[i - 1]);
		}
		for (int i = 1; i <= n; i++) cin >> x[i];
		for (int i = 2; i <= n; i++) d[i] = d[i - 1] + x[i];
		maxa[n + 1] = LONG_LONG_MAX;
		
		while (q--){
			cin >> b >> y >> r;
			int stx = lower_bound(x + 1, x + 1 + n, y) - x;
			r -= x[stx] - y;
			if (r < 0){
				cout << b << endl;
				return;
			}
			
			int l = 0, rr = n, mid, ans;
			while (l <= rr){
				mid = l + rr >> 1;
				if (b < maxa[mid]){
					rr = mid - 1;
					ans = mid;
				}
				else l = mid + 1;
			}
			
			int kk = upper_bound(d + 2, d + 1 + n, r) - d;
			if (kk > n) kk = n;
			rr = min(rr, kk);
			
			cout << b + sum[rr] << ' '; 
		}
		cout << endl;
		return;
	}
	
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	
	while (q--){
		for (int i = 1; i <= n; i++) vis[i] = 0;
		cin >> b >> y >> r;
		int stx = lower_bound(x + 1, x + 1 + n, y) - x;
		r -= x[stx] - y;
		
		int d = 1, pos = stx;
		while (r >= 0){
			//cout << pos << ' ';
			if (b >= a[pos]){
				b += (vis[pos] ? 0 : a[pos]);
				vis[pos] = 1;
			}
			else d *= -1;
			if (pos + d > n) break;
			if (pos + d < 1) break;
			r -= llabs(x[pos + d] - x[pos]);
			if (r < 0) break;
			pos += d;
		}
		
		cout << b << ' ';
	}
	cout << endl;
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
	cin >> C >> T;
	while (T--) solve();
	return 0;
} 
