#include <bits/stdc++.h>
using namespace std;

#define int long long
#define N 500010

int C, T;
int n, q;
int a[N], x[N];
int bt[N], cy[N];
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> C >> T;
	while(T--) {
		cin >> n >> q;
		for(int i = 1;i <= n;i++) {
			cy[i] = bt[i] = 0;
		}
		for(int i = 1;i <= n;i++) {
			cin >> a[i];
			cy[i] = max(cy[i - 1], max(0ll, a[i] - bt[i - 1]));
			bt[i] = bt[i - 1] + a[i];
		}
		for(int i = 1;i <= n;i++) {
			cin >> x[i];
		}
		while(q--) {
			int b, y, t;
			cin >> b >> y >> t;
			
			if(y < x[1]) {
				int timd = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
				int k = upper_bound(cy + 1, cy + timd + 1, b) - cy - 1;
				cout << b + bt[k] << " ";
				continue;
			}
			
			int l = upper_bound(x + 1, x + n + 1, y) - x - 1;
			int r = upper_bound(x + 1, x + n + 1, y) - x;
			
			int f = 1;
			int tim = 0;
			while(tim <= t) {
				if((l < 1 || a[l] > b) && (r > n || b < a[r])) {
					break;
				}
				if(f == 1) {
					if(r > n) {
						break;
					}
					tim += x[r] - y;
					y = x[r];
				} else {
					if(l < 1) {
						break;
					}
					tim += y - x[l];
					y = x[l];
				}
				
				if(tim > t) {
					break;
				}
				
				if(y == x[l]) {
					if(b >= a[l]) {
						b += a[l];
						l--;
					} else {
						f = -f;
					}
				} else if(y == x[r]) {
					if(b >= a[r]) {
						b += a[r];
						r++;
					} else {
						f = -f;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
} 
