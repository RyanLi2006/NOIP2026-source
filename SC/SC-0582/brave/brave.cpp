#include <bits/stdc++.h>

using namespace std ;

using i64 = long long ;

i64 read () {
	i64 res = 0 , f = 1 ;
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
i64 c , T , n , q , a[500005] , x[500005] , s[500005] , tree1[2000005] , tree2[2000005] ;
#define lc (p << 1)
#define rc (p << 1 | 1)
void push_up (int p) {
	tree1[p] = max (tree1[lc] , tree1[rc]) , tree2[p] = max (tree2[lc] , tree2[rc]) ;
}
void build (int p , int l , int r) {
	tree1[p] = tree2[p] = -1e18 ;
	if (l == r) {
		tree1[p] = a[l] - s[l - 1] , tree2[p] = a[l] + s[l] ;
		return ;
	}
	int mid = (l + r) / 2 ;
	build (lc , l , mid) ;
	build (rc , mid + 1 , r) ;
	push_up(p) ;
}
int fd (int p , int l , int r , int L , int R , i64 x) {
	if (l == r) {
		if (L <= l && r <= R) {
			if (tree1[p] > x) return l ;
			return n + 1 ;
		}else return n + 1 ; 
	} 
	int mid = (l + r) / 2 ;
	if (L <= l && r <= R) {
		if (tree1[lc] > x) return fd (lc , l , mid , L , R , x) ;
		else if (tree1[rc] > x) return fd (rc , mid + 1 , r , L , R , x) ;
		else return n + 1 ;
	}
	int res = n + 1 ;
	if (L <= mid) res = min (res , fd (lc , l , mid , L , R , x)) ;
	if (R > mid) res = min (res , fd (rc , mid + 1 , r , L , R , x)) ;
	return res ;
}
int fd1 (int p , int l , int r , int L , int R , i64 x) {
	if (l == r) {
		if (L <= l && r <= R) {
			if (tree2[p] > x) return l ;
			return 0 ;
		}else return 0 ;
	}
	int mid = (l + r) / 2 ;
	if (L <= l && r <= R) {
		if (tree2[rc] > x) return fd1 (rc , l , mid , L , R , x) ;
		else if (tree2[lc] > x) return fd1 (lc , mid + 1 , r , L , R , x) ;
		else return 0 ;
	}
	int res = 0 ;
	if (L <= mid) res = max (res , fd1 (lc , l , mid , L , R , x)) ;
	if (R > mid) res = max (res , fd1 (rc , mid + 1 , r , L , R , x)) ;
	return res ;
}
void solve () {
	n = read() , q = read() , s[0] = 0 ;
	for (int i = 1 ; i <= n ; i++) {
		a[i] = read() ;
		s[i] = s[i - 1] + a[i] ;
	}
	for (int i = 1 ; i <= n ; i++) {
		x[i] = read() ;
	}
	x[0] = -1e18 , x[n + 1] = 1e18 ;
	if (c <= 14) {
		for (i64 i = 1 , b , y , r ; i <= q ; i++) {
			b = read() , y = read() , r = read() ;
			i64 p = lower_bound (x + 1 , x + 1 + n , y) - x ;
			i64 L = p - 1 , R = p , lst = y ;
			i64 st = p ;
			i64 s = b ;
			lst = y ;
			while (p <= n) {
				if (r < x[p] - lst)  break ;
				r -= (x[p] - lst) ; 
				if (s < a[p]) break ;
				s += a[p] , lst = x[p] ;
				++p ;
			}
			if (p == n + 1) {
				printf ("%lld " , s) ;
				continue ; 
			} 
			lst = x[p] ;
			p = st - 1 ;
			if (r < 0) {
				printf ("%lld " , s) ;
				continue ;
			}
			while (p > 0) {
				if (r < lst - x[p]) break ;
				r -= (lst - x[p]) ;
				if (s < a[p]) break ;
				s += a[p] ;
				lst = x[p] ;
				--p ;	
			}
			printf ("%lld " , s) ;	
		}
		printf ("\n") ;
		return ;
	}
	build (1 , 1 , n) ;
	for (i64 nb , remt , b , y , r , t , rt , lt , cd , i = 1 ; i <= q ; i++) {
		b = read() , y = read() , r = read() ;
		t = lower_bound (x + 1 , x + 1 + n , y) - x , cd = upper_bound (x + 1 , x + 1 + n , y + r) - x - 1 ;
		if (cd == 0) {
			printf ("%lld " , b) ;
			continue ;
		}
		rt = fd (1 , 1 , n , t , n , b - s[t - 1]) ;
//		cerr << "t:" << t << '\n' ;
//		cerr << "rt:" << rt << '\n' ; 
//		cerr << "cd:" << cd << '\n' ;
		if (rt - 1 > cd) {
			printf ("%lld " , max(b , s[cd] - s[t - 1] + b)) ;
			continue ;
		}
		if (rt == n + 1) {
			printf ("%lld " ,max(b , s[n] - s[t - 1] + b)) ;
			continue ;
		} 
		if (rt == 1) {
			printf ("%lld " , b) ;
			continue ;
		}
		remt = r - (x[rt] - y) , nb = b + s[rt - 1] - s[t - 1] ;
		lt = fd1 (1 , 1 , n , 1 , rt , nb + s[t - 1]) ;
		cd = lower_bound (x + 1 , x + 1 + n , x[rt] - remt) - x ;
//		cerr << a[1] + s[1] << " " << nb + s[t - 1] << '\n' ;
//		cerr << "lt:" << lt << '\n' ;
//		cerr << "nb:" << nb << '\n' ; 
		if (lt + 1 < cd) {
			printf ("%lld " , max(b , nb + s[t - 1] - s[cd - 1])) ;
			continue ;
		}
		if (lt == 0) {
			printf ("%lld " , max(b , s[rt - 1] + b)) ; 
			continue ;
		}
		if (lt == n) {
			printf ("%lld " , b) ;
			continue ;
		}
		printf ("%lld " , max(b , nb + s[t - 1] - s[lt])) ;
	}
	printf ("\n") ;
}
int main () {
	freopen ("brave.in" , "r" , stdin) ;
	freopen ("brave.out" , "w" , stdout) ;
	c = read() , T = read() ;
	while (T--) solve() ;
	return 0 ;
}


/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
30 1 1 1 1 1
-6 -4 -2 0 2 4
25 -840153759 1
25 -840153759 1
25 -840153759 2
24 -840153759 1000
25 -840153759 1000
26 -840153759 1000

0 1
6 6
8 30 2 1 1 1
-6 -4 -2 0 2 4
5 -7 1
5 -7 1
5 -7 2
4 -7 1000
5 -7 1000
6 -7 1000

0 1
6 6
1 30 8 1 1 1
-6 -4 -2 0 2 4
20 -5 2
20 -5 3
20 -5 4
19 -5 1000
20 -5 1000
21 -5 1000

0 1
6 6
2 30 8 1 1 1
-6 -4 -2 0 2 4
1 1 1
1 1 1
1 1 2
1 1 1000
1 1 1000
2 1 1000

0 1
6 6
1 8 1 2 1 1
-6 -4 -2 0 2 4
1 1 1
1 1 1
1 1 2
1 1 1000
1 1 1000
2 1 1000

0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/