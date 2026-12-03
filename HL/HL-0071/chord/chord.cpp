#include <bits/stdc++.h>
using namespace std ;
int c , t , n ;
long long a , b ;
long long find (long long q , long long x) {
	long long d = x / q ;
	for (int i = d ; i >= 1 ; i--) {
		if (x % i == 0) return x / i ;
	}
}
long long gcd (long long s , long long k) {
	while (s > 0) {
		k = k % s ;
		if (s > k) swap (s , k) ;
	}
	return k ;
}
long long f2 (long long s , long long k) {
	long long h = gcd (s , k) ;
	return s / h * k ;
}
void f () {
	cin >> a >> b ;
	long long p = max (a , b) , q = min (a , b) ;
	long long x = p - q ;
	if (x == 0) {
		cout << p << endl ;
		return ;
	}
	if (x <= q) {
		long long s = q / x , k = p / x ;
		if (q == s * x) {
			cout << x * f2 (s , k) << endl ;
		}
		else cout << x * f2 (s + 1 , k + 1) << endl ;
	} 
	if (x > q) {
		long long l = find (q , x) ;
		long long r = p / l ;
		if (p == l * r) {
			cout << p << endl ;
		}
		else cout << l * f2 (q / x + 1 , r + 1) << endl ;
	}
}
int main () {
	freopen ("chord.in" , "r" , stdin) ;
	freopen ("chord.out" , "w" , stdout) ;
	cin >> c >> t ;
	for (int i = 1 ; i <= t ; i++) {
		f () ;
	}
	return 0 ; 
}
