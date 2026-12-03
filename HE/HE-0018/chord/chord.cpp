#include "bits/stdc++.h"
#define int long long 
#define f(i ,m ,n ,x) for (int i = (m) ,i##end = (n) ; i <= i##end ; i += (x))

signed main (void) {
	freopen ("chord.in" ,"r" ,stdin) ;
	freopen ("chord.out" ,"w" ,stdout) ;
	std :: ios_base :: sync_with_stdio (false) ,
	std :: cin.tie (nullptr) ,std :: cout.tie (nullptr) ; 
	
	int C ,t ; std :: cin >> C >> t ; while (t --> 0) {
		int a ,b ; std :: cin >> a >> b ;
		if (a == b) { std :: cout << a << '\n' ; continue ;}
		int c = std :: abs (a - b) ;
		std :: vector < int > d ; 
		for (int i = 1 ; i * i <= c ; i++) {
			if (c % i != 0) continue ;
			d.emplace_back (i) ;
			if (c / i != i) d.emplace_back (c / i) ; 
		}
		
		int ans = 5e18 ; for (auto x : d) {
			int r = b % x ;
			if (r != 0) r = x - r ;
			ans = std :: min (ans ,(a + r) * (b + r) / x) ;
		} std :: cout << ans << '\n' ;
	}
} 
