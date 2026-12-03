#include <bits/stdc++.h>
using namespace std;

using itn = int;
using ll = long long;
using i128 = __int128;
int Test , test = 1;
const int N = 5e5 + 5;
int n , q;
ll x[N] , a[N];
ll mi[N] , sum[N];
void solve() {
	scanf("%d%d" , &n , &q);
	for (int i = 1 ; i <= n ; i++) scanf("%lld" , a + i);
	for (int i = 1 ; i <= n ; i++) scanf("%lld" , x + i);
	if (Test == 1 || Test == 4 || Test == 5 || Test == 6) {
		while (q--) {
			ll b , y , rr;
			scanf("%lld%lld%lld" , &b , &y , &rr);
			int f = 1;
			int r = lower_bound(x + 1 , x + n + 1 , y) - x;
			int l = r - 1;
			for (int i = 1 ; i <= rr ; i++) {
				y += f;
				if (r <= n && x[r] == y) {
					if (a[r] > b) f *= -1;
					else b += a[r] , r++;
				}
				if (l >= 1 && x[l] == y) {
					if (a[l] > b) f *= -1;
					else b += a[l] , l--;
				}
			}
			printf("%lld " , b);
		}
	}
	if (Test == 2 || Test == 3 || Test == 7 || Test == 8 || Test == 9) {
		while (q--) {
			ll b , y , rr;
			scanf("%lld%lld%lld" , &b , &y , &rr);
			int r = lower_bound(x + 1 , x + n + 1 , y) - x;
			int l = r - 1;
			int f = 1;
			bool ok = false;
			while (l >= 1 && r <= n) {
				if (f == 1) {
					if (x[r] - y > rr) break;
					rr -= x[r] - y;
					if (a[r] <= b) b += a[r] , r++ , ok = false;
					else
						if (ok) break;
						else ok = true , f *= -1;
				}
				else {
					if (y - x[l] > rr) break;
					rr -= y - x[l];
					if (a[l] <= b) b += a[l] , l-- , ok = false;
					else
						if (ok) break;
						else ok = true , f = f * -1;
				}
			}
			printf("%lld " , b);
		}
	}
	if (Test == 15 || Test == 16 || Test == 17) {
		for (int i = 1 ; i <= n ; i++) {
			mi[i] = max(mi[i - 1] , a[i] - sum[i - 1]);
			sum[i] = sum[i - 1] + a[i];
		}
		while (q--) {
			ll b , y , rr;
			scanf("%lld%lld%lld" , &b , &y , &rr);
			int l = 0 , r = n + 1;
			while (l + 1 < r) {
				int mid = (l + r) >> 1;
				if (mi[mid] > b || x[mid] - y > rr) r = mid;
				else l = mid;
			}
			printf("%lld " , b + sum[l]);
		}
	}
	puts("");
}

signed main() {
	
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	scanf("%d" , &Test);
	scanf("%d" , &test);
	while (test--)
		solve();
	
	return 0;
}

