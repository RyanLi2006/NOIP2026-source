#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 1e5 + 10;
int C, T;
ll a, b;

ll gcd(ll x, ll y) {
	if (x % y == 0) return y;
	return gcd(y, x % y);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> C >> T;
	while (T --) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		ll ans = a * b / gcd(a, b);
		
		ll p = b - a;
		if (p != 0) {
			ll ansx = ans;
			if (p <= a) {
				ll x = p - (a % p);
				ansx = (b + x) / p * (a + x);
				ans = min(ans, ansx);
			} 
			else /* p > a */{
				ll ys[N], yss = 0;
				for (ll i = 1; i * i <= p; ++ i) {
					if (p % i == 0) {
						ys[++ yss] = i;
						ys[++ yss] = p / i;
					}
				}
				sort(ys + 1, ys + yss + 1);
				ll l = 1, r = yss;
				while (l < r) {
					ll mid = (l + r) >> 1;
					if (ys[mid] < a) l = mid + 1;
					else r = mid;
				}
				
				ll x = ys[r] - a;
				ansx = b + x;
				ans = min(ans, ansx);
			}
		}
		
		cout << ans << "\n";
	}
	return 0;
} 
