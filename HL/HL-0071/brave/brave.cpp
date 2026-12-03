#include <bits/stdc++.h>
using namespace std ;
int c , t ;
int n , q ;
int a[10000005] ;
int x[10000005] ;
int xx [1000005] ;
bool ifx[1000005] ;
int r , y , k ;
long long b ;
void fA () {
	int i = y ;
	bool way = 1 ;
	int sum = 0 ;
	while (r > 0) {
		if (way) 
			for (int i = k ; i <= n ; i++) {
				if (ifx[i]) {
					if (r >= abs (xx[i] - sum)) {
						r -= abs (xx[i] - sum) ;
						sum += abs (xx[i] - sum) ;
						if (b >= a[i]) {
							b += a[i] ;
							ifx[i] = 0 ;
						}
						else {
							k = i ;
							way = 0 ;
						}
					}
					else {
						cout << b << " " ;
						return ;
					}
				}
				else {
					if (r >= abs (xx[i] - sum)) 
						r -= abs (xx[i] - sum) ;
					else {
						cout << b << " " ;
						return ;
					}
				}
				if (i == n) {
					cout << b << " " ;
					return ;
				}
			}
		else {
			for (int i = k ; i >= 1 ; i--) {
				if (ifx[i]) {
					if (r >= abs (xx[i] - sum)) {
						r -= abs (xx[i] - sum) ;
						sum -= abs (xx[i] - sum) ; 
						if (b >= a[i]) {
							b += a[i] ;
							ifx[i] = 0 ;
						}
						else {
							k = i ;
							way = 1 ;
						}
					}
					else {
						cout << b << " " ;
						return ;
					}
				}
				else {
					if (r >= abs (xx[i] - sum)) 
						r -= abs (xx[i] - sum) ;
					else {
						cout << b << " " ;
						return ;
					}
				}
				if (i == 1) {
					cout << b << " " ;
					return ;
				}
			}
		}
	}
}
void f2 () {
	cin >> b >> y >> r ;
	for (int i = 1 ; i <= n ; i++) {
		ifx[i] == 1 ;
		xx[i] = x[i] - y ;
		if (xx[i] >= 0 && xx[i - 1] < 0) k = i ;
	}
	if (c == 1 || c == 2 || c == 4 || c == 5 || c == 6) fA () ;
}
void f () {
	cin >> n >> q ;
	for (int i = 1 ; i <= n ; i++) {
		cin >> a[i] ;
	}
	for (int i = 1 ; i <= n ; i++) {
		cin >> x[i] ;
	}
	for (int i = 1 ; i <= q ; i++) {
		f2 () ;
	}
}
int main () {
	freopen ("brave.in" , "r" , stdin) ;
	freopen ("brave.out" , "w" , stdout) ;
	cin >> c >> t ;
	for (int i = 1 ; i <= t ; i++) {
		f () ;
		cout << endl ;
	}
	return 0 ; 
}
