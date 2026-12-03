#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll n, q, a[500100], x[500100];

void solve() {
	scanf("%lld%lld", &n, &q);
	for (ll i = 1; i <= n; i++)
		scanf("%lld", &a[i]);
	for (ll i = 1; i <= n; i++)
		scanf("%lld", &x[i]);
	for (ll i = 1; i <= q; i++) {
		long long b, y, rt;
		scanf("%lld%lld%lld", &b, &y, &rt);
		ll l = 0, r = n + 1;
		while (l + 1 < r) {
			ll mid = (l + r) / 2;
			if (x[mid] < y)
				l = mid;
			else
				r = mid;
		}
		ll tmp = 1;
		while (rt) {
			if (tmp == 1) {
				if (r > n)
					break;
				if (b >= a[r] && x[r] - y <= rt)
					rt -= x[r] - y, y = x[r], b += a[r], r++;
				else if (b >= a[l])
					tmp = -1, rt -= min(x[r] - y, rt), y = x[r];
				else
					break;
			} else {
				if (l < 1)
					break;
				if (b >= a[l] && y - x[l] <= rt)
					rt -= y - x[l], y = x[l], b += a[l], l--;
				else if (b >= a[r])
					tmp = 1, rt -= min(y - x[l], rt), y = x[l];
				else
					break;
			}
		}
		printf("%lld ", b);
	}
	puts("");
} 

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ll c, t;
	scanf("%lld%lld", &c, &t);
	while (t--)
		solve();
} 
