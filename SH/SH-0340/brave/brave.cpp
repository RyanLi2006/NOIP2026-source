#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long  
int c , t , n , q , a[500010] , b[500010] , r[500010]  ;
long long x[500010] , y[500010];
bool win[500010] = {0} ;
bool f = 0 ; // 0 -> 1 <- 
//蒟蒻打不来暴力的说是
signed main() {
	ios::sync_with_stdio(0) ;
	cin.tie(0) ;
	cout.tie(0) ;
	freopen("brave.in","r",stdin) ;
	freopen("brave.out","w",stdout) ;
	cin >> c >> t ;
	while (t -- ) {
        memset(win,0,sizeof(win)) ;
		cin >> n >> q ;
		for (int i = 1 ; i <= n ; i ++ ) cin >> a[i] ;
		for (int i = 1 ; i <= n ; i ++ ) cin >> x[i] ;
		for (int i = 1 ; i <= q ; i ++ ) cin >> b[i] >> y[i] >> r[i] ;
		for (int i = 1 ; i <= q ; i ++ ) {
			memset(win,0,sizeof(win));
			f = 0 ;
			int nxt ;
			for (int j = 0 ; j <= r[i] ; j  ) {
				if (!f) {
					nxt = upper_bound(x+1,x+n+1,y[i]) - x ;
					//cout << t << " " << nxt << " " << b[i] << " " << j << " " << y[i] << endl ;
					if (nxt == n+1) {
						break ;
					}
					while (win[nxt]) {
						nxt += 1 ;
					}
					
					j += x[nxt] - y[i] ;
					if (j > r[i]) break ;
					if (a[nxt] > b[i]) {
						f = 1 ;
						y[i] = x[nxt] ;
					} else {
						b[i] += a[nxt] ;
						win[nxt] = 1 ;
						y[i] = x[nxt] ;
					}
                    
				} else {
					if (c >= 15 && c <= 17) break ;
					nxt = lower_bound(x+1,x+n+1,y[i]) - x ;
                    nxt -= 1 ;
					while (win[nxt]) {
						nxt -= 1 ;
					}
					if (nxt == 0) {
						break ;
					}
					j += y[i] - x[nxt] ;
					if (j > r[i]) break ;
					if (a[nxt] > b[i]) {
						f = 0 ;
						y[i] = x[nxt] ;
					} else {
						b[i] += a[nxt] ;
						win[nxt] = 1 ;
						y[i] = x[nxt] ;
					}
                    
				}
			}
			cout << b[i] ;
		}
		cout << endl ;
	}
	return 0 ;
}
