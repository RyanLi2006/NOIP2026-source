#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read() {
	char c = getchar();
	ll x = 0, f = 1;
	while(!isdigit(c)) {
		if(c == '-')
			f = -1;
		c = getchar();
	}
	while(isdigit(c)) {
		x = (x << 1) + (x << 3) + (c ^ 48);
		c = getchar();
	}
	return x * f;
}
const int N = 5e5 + 5;
int c, T, n, q, a[N];
ll pres[N], x[N];
ll query(int l, int r) {
	if(l > r) return -1e18;
	return pres[r] - pres[l - 1];
}
int foundr(int now, ll s) {
	int l = now, r = n + 2;
	while(l + 1 < r) {
		int mid = (l + r) >> 1;
		if(query(now + 1, mid - 1) + s >= a[mid] || mid == now)
			l = mid;
		else
			r = mid;
	}
	return l;
}
int foundl(int now, ll s) {
	int l = -1, r = now;
	while(l + 1 < r) {
		int mid = (l + r) >> 1;
		if(query(mid + 1, now) + s >= a[mid] || mid == now)
			r = mid;
		else 
			l = mid;
	}
	return r;
}
void solve() {
	n = read(), q = read();
	for(int i = 1; i <= n; ++i)
		a[i] = read(), pres[i] = pres[i - 1] + a[i];
	for(int i = 1; i <= n; ++i)
		x[i] = read();
	if(c <= 9) {
		while(q--) {
			int b = read(), fx = 0, flag = 1;
			ll y = read(), r = read(), ans = b;
			int lst = lower_bound(x + 1, x + n + 1, y) - x - 1;
			if(!lst) {
				int tmp = 0;
				for(int i = 1; i < n; ++i) {
					if(b + pres[i] < a[i + 1] || x[i + 1] - y > r) {
						tmp = i + 1;
						ans = b + pres[i];
						if(x[i + 1] - y > r) r = 0;
						r -= x[i + 1] - y;
						break;
					}
				}
				if(!tmp || !r) {
					cout << ans << '\n';
					continue;
				}
				lst = tmp;
			}
			else r += y - x[lst];
			while(lst >= 1 && lst <= n && r > 0) {
				int nxty1, nxty2;
				if(fx == 0) {
					nxty1 = upper_bound(x + 1, x + n + 1, x[lst] + r) - x;
					nxty2 = foundr(lst, b) + 1;
					nxty1 = min(nxty1, nxty2);
					ans = max(ans, query(lst + 1, nxty1 - 1) + b);
					r -= x[nxty1] - x[lst];
					lst = nxty1;
				}
				if(fx == 1) {
					nxty1 = lower_bound(x + 1, x + n + 1, x[lst] - r) - x - 1;
					nxty2 = foundl(lst, b) - 1;
					nxty1 = max(nxty1, nxty2);
					ans = max(ans, query(nxty1 + 1, lst - 1) + b);
					r -= x[lst] - x[nxty1];
					lst = nxty1;
				}
				fx ^= 1;
			}
			cout << ans << ' ';
		}
		cout << '\n';
		return ;
	}
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read(), T = read();
	while(T--)
		solve();
	return 0;
}
