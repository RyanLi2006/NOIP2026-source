#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
int c , t , n , q;
ll a[N] , x[N] ;
ll ans[N] , maxd , sum[N];

int find (int s) {
	int L = 0 , R = n + 1;
	while (L + 1 < R) {
		int mid = (L + R) / 2;
		if (x[mid] >= s) R = mid;
		else L = mid;
	}
	return R;
}

ll read () {
	ll x = 0 , f = 1;
	char ch = getchar();
	while (ch < '0' || ch > '9') {
		if (ch == '-')
			f = -1;
		ch = getchar();
	}
	while (ch >= '0' && ch <= '9') {
		x = (x << 1) + (x << 3) + (ch - '0');
		ch = getchar();
	}
	return x * f;
}

int main () {
	freopen ("brave.in" , "r" , stdin);
	freopen ("brave.out" , "w" , stdout);
	c = read() , t = read();
	while (t--) {
		n = read() , q = read();
		maxd = 0;
		for (int i = 1 ; i <= n ; i++) a[i] = read();
		for (int i = 1 ; i <= n ; i++) maxd = max (maxd , a[i]);
		sum[0] = 0;
		for (int i = 1 ; i <= n ; i++) sum[i] = sum[i-1] + a[i];
		for (int i = 1 ; i <= n ; i++) x[i] = read();
		for (int t = 1 ; t <= q ; t++) {
			ll b , y , tim , k;
			b = read() , y = read() , tim = read();
			int p = find(y);
			k = b;
			if (y > x[n]) {
				ans[t] = b;
				continue;
			}
			int l = p-1 , r = p , now = y;
			while (tim > 0) {
				bool fl = false;
				if (tim < x[r] - now) break;
				tim -= x[r] - now;
				now = x[r];
				if (b >= maxd) {
					int L = r , R = n+1;
					while (L + 1 < R) {
						int mid = (L + R) / 2;
						if (x[mid] - now <= tim) L = mid;
						else R = mid;
					}
					b += sum[L] - sum[r-1];
					break;
				}
				while (r <= n && b >= a[r] && tim >= 0) {
					b += a[r];
					tim -= x[r+1] - now;
					now = x[r+1];
					r++;
					fl = true;
				}
				if (r > n) break;
				if (tim < now - x[l]) break;
				tim -= now - x[l];
				now = x[l];
				while (l >= 1 && b >= a[l] && tim >= 0) {
					b += a[l];
					tim -= now - x[l-1];
					now = x[l-1];
					l--;
					fl = true;
				}
				if (!fl) break;
				if (l < 1) break;
			}
			ans[t] = b;
		}
		for (int i = 1 ; i <= q ; i++)
			printf("%lld " , ans[i]);
		printf("\n");
	}
	return 0;
}
