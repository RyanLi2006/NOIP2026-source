#include<bits/stdc++.h> 
#define ll long long
using namespace std;
const ll N = 5e5 + 5;
ll C, t, x[N], a[N], now[N], l[N][31], r[N][31], sm[N];
bool vis[N];
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);	
	scanf("%lld%lld", &C, &t);
	while(t--) {
		ll n, q;
		scanf("%lld%lld", &n, &q);
		for(ll i = 1; i <= n; i++) {
			scanf("%lld", &a[i]);
		}
		for(ll i = 1; i <= n; i++) {
			scanf("%lld", &x[i]);
		}
		for(ll i = 1; i <= q; i++) {
			ll b, y, r;
			scanf("%lld%lld%lld", &b, &y, &r);
			for(ll i = 1; i <= n; i++) now[i] = a[i];
			if(C <= 2 || (4 <= C && C <= 6)) {
				bool fg = 0;
				ll bef;
				for(ll i = n; i >= 1; i--) {
					if(x[i] < y) {
						bef = i;
						break;
					}
				}
				while(true) {
					if(!fg) {
						if(bef == n) break;
						if(r >= x[bef+1] - x[bef]) {
							r -= (x[bef+1] - x[bef]);
							bef++;
							if(b < now[bef]) {
 							    fg = 1;
							} else {
								b += now[bef];
								now[bef] = 0;
							}
						} else {
							break;
						}
					} else {
						if(bef == 0) break;
						if(r >= x[bef] - x[bef - 1]) {
							r -= (x[bef] - x[bef-1]);
							bef--;
						    if(b < now[bef]) {
						    	fg = 0;
							} else {
								b += now[bef];
								now[bef] = 0;
							}
						} else {
							break;
						}
					}
				}
				printf("%lld ", b);
			} else if(15 <= C && C <= 17) {
				for(ll i = 1; i <= n; i++) {
					if(x[i] - y > r) break;
					if(b < now[i]) {
						break;
					} else {
						b += now[i];
					}
				}
				printf("%lld ", b);
			} 
		}
		printf("\n");
	}
	return 0;
}
