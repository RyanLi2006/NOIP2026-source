/*

*/
#include <bits/stdc++.h>
#define ll long long
const int N = 5e5 + 100;
int n , q;
ll a[N];
ll x[N];
ll s[N];
void solve(){
	scanf("%d%d", &n, &q);
	for(int i = 1; i <= n ; ++ i){
		scanf("%lld", &a[i]);
	}
	for(int i = 1 ; i <= n ; ++ i){
		scanf("%lld", &x[i]);
	}
	for(int i = 1 ; i <= q ; ++ i){
		ll b , y , r;
		scanf("%lld%lld%lld", &b, &y, &r);
		if(y > x[n]){
			printf("%lld",b);
			if(i < q) putchar(' ');
			continue;
		}
		ll R = std::lower_bound(x + 1,  x + 1 + n , y) - x;
		ll L = R - 1;
		ll nw = 0ll;
		ll nwx = y;
		bool go = true;
		ll ct = 0ll;
		while(1){
			if(go){
				if(nw + x[R] - nwx <= r){
					nw += x[R] - nwx;
					nwx = x[R];
					if(a[R] <= b){
						b += a[R];
						++ R;
					}
					else {
						ct ++ ;
						go = !go;
					}
					if(R > n) break;
				}
				else break;
			}
			else {
				if(nw + nwx - x[L] <= r){
					nw += nwx - x[L];
					nwx = x[L];
					if(a[L] <= b){
						b += a[L];
						-- L;
					}
					else {
						ct ++ ;
						go = !go;
					}
					if(L < 1) break;
				}
				else break;
			}
			if(ct > n + 10) break;
		}
		printf("%lld",b);
		if(i < q) putchar(' ');
	}
	putchar('\n');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c , t;
	scanf("%d%d", &c, &t);
	while(t--)solve(); 
	return 0;
}
