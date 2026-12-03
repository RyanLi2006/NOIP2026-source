#include<bits/stdc++.h>
#define int long long
using namespace std ;
const int MAXL = 20 ;
const int MAXN = 6e5 + 7 ;
const int INF = 1e18 + 7 ;
int now = 0 ;

int c , t ;
int a[MAXN] ;
int x[MAXN] ;
int sum[MAXN] ;
int st1[MAXL][MAXN] ;
int st2[MAXL][MAXN] ;

int Getmx1(int L , int R) {
	int len = __lg(R - L + 1) ;
	return max(st1[len][L] , st1[len][R - (1 << len) + 1]) ;
}

int Getmx2(int L , int R) {
	int len = __lg(R - L + 1) ;
	return max(st2[len][L] , st2[len][R - (1 << len) + 1]) ;
}

void solve() {
	int n , q ;
	cin >> n >> q ;
	
	for (int i = 1 ; i <= n ; i ++) {
		cin >> a[i] ;
		sum[i] = sum[i - 1] + a[i] ;
		st1[0][i] = a[i] - sum[i - 1] ;
		st2[0][i] = a[i] + sum[i] ;
	}
	
	for (int i = 1 ; i <= n ; i ++) {
		cin >> x[i] ;
	}
	x[n + 1] = INF ;
	
	for (int i = 1 ; i < MAXL ; i ++) {
		for (int j = 1 ; j <= n ; j ++) {
			st1[i][j] = max(st1[i - 1][j] , st1[i - 1][j + (1 << (i - 1))]) ;
			st2[i][j] = max(st2[i - 1][j] , st2[i - 1][j + (1 << (i - 1))]) ;
		}
	}
	
	if (now == 2092) {
		now ++ , now -- ;
	}	
	for (int i = 1 ; i <= q ; i ++) {
		int b , y , t ;
		cin >> b >> y >> t ;
		
		int dir = lower_bound(x + 1 , x + 1 + n , y) - x ;
		if (dir == n + 1) {
			cout << b ;
			if (i != q)	cout << " " ;
			continue ;
		}
		
		int L = dir - 1 , R = dir ;
		int lst = y ;
		while (1) {
			bool flag = 1 ;
			
			int l = R , r = n , mid , ans = n + 1 ;
			
			while (l <= r) {
				mid = (l + r) >> 1 ;
				int val = Getmx1(R , mid) ;
				
				if (val > b - sum[L]) {
					ans = mid ;
					r = mid - 1 ;
				}
				else {
					l = mid + 1 ;
				}
			}
			
			//可以拓展到ans
			
			if (ans == n + 1 or x[ans] - lst > t) {
				int gr = upper_bound(x + 1 , x + 1 + n , lst + t) - x - 1 ;
				//最远能到哪里
				
				b += max(0ll , sum[gr] - sum[R - 1]) ;
				break ; 
			}
			
			if (ans != R)	flag = 0 ;
			
			t -= x[ans] - lst ;
			R = ans ;
			
			l = 1 ;
			r = L ;
			ans = 0 ;
			
			while (l <= r) {
				mid = (l + r) >> 1 ;
				if (Getmx2(mid , L) > b + sum[R - 1]) {
					ans = mid ;
					l = mid + 1 ;
				}
				else {
					r = mid - 1 ;
				}
			}
			
			if (ans == 0 or x[R] - x[ans] > t) {
				int gl = lower_bound(x + 1 , x + 1 + n , x[R] - t) - x ;
				
				b += max(0ll , sum[L] - sum[gl - 1]) ;
				break ;
			}
			
			if (ans != L)	flag = 0 ;
			
			L = ans ;
			
			lst = x[L] ;
			t -= x[R] - x[ans] ;
			
			if (flag)	break ;
		}
		
		cout << b + sum[R - 1] - sum[L] ;
		if (i != q)	cout << " " ;
	}
	
	cout << "\n" ;
}

signed main() {
	freopen("brave.in" , "r" , stdin) ;
	freopen("brave.out" , "w" , stdout) ;

	ios::sync_with_stdio(0) ;
	cin.tie(0) ;
	cout.tie(0) ;
	
	cin >> c >> t ;
	for (now = 1 ; now <= t ; now ++) {
		solve() ;
	}

	return 0 ;
}
