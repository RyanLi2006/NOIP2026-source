#include <bits/stdc++.h>

typedef long long ll;

using namespace std;

const ll N = 5e5 + 10;

ll a[N], x[N];

ll c, t;
ll n, q;

ll b, y, r;

ll erfen(ll y) {
	ll l = 1, r = n;
	ll ret = 0;
	
	while (l <= r) {
		ll mid = (l + r) / 2;
		
		if (x[mid] < y) {
			ret = mid;
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	
	return ret;
}

int main() {
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	
	while (t --) {
		cin >> n >> q;
		
		for (ll i = 1; i <= n; i ++) {
			cin >> a[i];
		}
		for (ll i = 1; i <= n; i ++) {
			cin >> x[i];
		}
		
		while (q --) {
			cin >> b >> y >> r;
			
			ll nl = erfen(y);
			ll nr = nl + 1;
			ll op = 1;		// 0 ×ó  1 ÓÒ 
			ll lose = 0;
			
			while (r) {
				if (nl == 0 && op == 0) {
					break;
				} 
				if (nr == n + 1 && op == 1) {
					break;
				}
				
				ll now = (op == 0 ? nl : nr);
				
				ll dis = abs(y - x[now]);
				
				if (r >= dis) {
					r -= dis;
					
					if (b >= a[now]) {
						b += a[now];
						y = x[now];
						if (op == 0) {
							nl --;
						} else {
							nr ++;
						}
						lose = 0;
					} else {
						op ^= 1;
						lose ++;
					}
				} else {
					break;
				}
				
				if (lose >= 2) {
					break;
				}
			}
			
			cout << b << " ";
		}
		cout << "\n";
	}
	
	return 0;
} 
