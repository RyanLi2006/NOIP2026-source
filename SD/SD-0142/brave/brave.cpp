#include<bits/stdc++.h>
using namespace std;
int c , t;
int n , q;
long long x[500005] , a[500005];
long long ans[500005] , res[500005];
int vis[500005];
int main() {
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		for(int i = 1 ; i <= n ; i++) cin >> a[i] , res[i] = res[i - 1] + a[i];
		for(int i = 1 ; i <= n ; i++) cin >> x[i];
		if(c >= 15 && c <= 17) {
			ans[1] = a[1];
			for(int i = 2 ; i <= n ; i++) {
				ans[i] = max(ans[i - 1] , a[i] - res[i - 1]);
			}
			while(q--) {
				long long b , y , r;
				cin >> b >> y >> r;
				int L = 1 , R = n , pos = 0;
				while(L <= R) {
					int mid = (L + R) >> 1;
					if(x[mid] - y <= r && ans[mid] <= b) {
						pos = mid;
						L = mid + 1;
					}else {
						R = mid - 1;
					}
				}
				cout << b + res[pos] << " ";
			}
		}else {
			while(q--) {
				long long b , y , r;
				cin >> b >> y >> r; 
				int pos = lower_bound(x + 1 , x + n + 1 , y) - x;
				int L = pos - 1 , R = pos , d = 1;
				while(1) {
					if(d == 1) {
						if(R == n + 1) break;
						r = r - (x[R] - y);
						if(r < 0) break;
						y = x[R];
						if(b >= a[R]) {
							b = b + a[R];
							R++;
							continue;
						}
						if(L == 0) break;
						d = 0;
						r = r - (y - x[L]);
						if(r < 0) break;
						y = x[L];
						if(b >= a[L]) {
							b = b + a[L];
							L--;
							continue;
						}
						break;
					}else {
						if(L == 0) break;
						r = r - (y - x[L]);
						if(r < 0) break;
						y = x[L];
						if(b >= a[L]) {
							b = b + a[L];
							L--;
							continue;
						}
						if(R == n + 1) break;
						d = 1;
						r = r - (x[R] - y);
						if(r < 0) break;
						y = x[R];
						if(b >= a[R]) {
							b = b + a[R];
							R++;
							continue;
						}
						break;
					}
				}
				cout << b << " ";
			}
		}
		cout << "\n";
	}
	return 0;
}
