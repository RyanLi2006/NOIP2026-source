#include <bits/stdc++.h>

using namespace std ;

using i64 = long long ;

int read () {
	int res = 0 , f = 1 ;
	char ch = getchar() ;
	while (ch < '0' || ch > '9') {
		if (ch == '-') f = -1 ;
		ch = getchar() ;
	} 
	while (ch >= '0' && ch <= '9') {
		res = (res << 3) + (res << 1) + (ch - '0') ;
		ch = getchar() ;
	}
	return res * f ; 
}
i64 c , T , a , b , ans , d ;
i64 iabs (i64 x) {
	return ((x < 0) ? -x : x) ;
}
i64 mygcd (i64 x , i64 y) {
	if (y == 0) return x ;
	return mygcd (y , x % y) ; 
}
void solve () {
	a = read() , b = read() ;
	if (a == b) {
		printf ("%lld\n" , a) ;
		return ;
	}
	if (a > b) swap (a , b) ;
	ans = a / mygcd (a , b) * b , c = b - a ;
	for (i64 i = 1 , j ; i * i <= c ; i++) {
		if (c % i == 0) {
			i64 ua = (a + i - 1) / i , ub = (b + i - 1) / i ;
			i64 na = ua * i , nb = ub * i ;
			ans = min (ans , na / mygcd (na , nb) * nb) ;
			j = c / i ;
			ua = (a + j - 1) / j , ub = (b + j - 1) / j ;
			na = ua * j , nb = ub * j ;
			ans = min (ans , na / mygcd (na , nb) * nb) ;
		} 
	}
	printf ("%lld\n" , ans) ;
//	for (i64 na , nb , i = 1 ; i <= b - a ; i++) {
//		na = a + i , nb = b + i ;
//		if (na / __gcd (na , nb) * nb < ans) ans = na / __gcd (na , nb) * nb ;
//	}
//	printf ("%lld\n" , ans) ;
//	i64 ua = (a + c - 1) / c , ub = (b + c - 1) / c ;
//	i64 na = ua * c , nb = ub * c ;
//	printf ("%lld\n" , min(na / __gcd (na , nb) * nb , a / __gcd(a , b) * b)) ;
}
int main () {
	freopen ("chord.in" , "r" , stdin) ;
	freopen ("chord.out" , "w" , stdout) ;
	c = read() , T = read() ;
	while (T--) solve() ;
	return 0 ;
}


/*
0 4
1 1
1000 1
4 13
999 1000

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 1
900000001 999999991
*/