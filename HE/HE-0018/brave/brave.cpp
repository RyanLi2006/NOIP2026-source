#include "bits/stdc++.h"
#define int long long 
#define f(i ,m ,n ,x) for (int i = (m) ,i##end = (n) ; i <= i##end ; i += (x))

const int N = 6e5 + 77 ;
int n ,q ,a[N] ,x[N] ,pref[N] ,suf[N] ,lg[N] ,maxl[N][20] ,maxr[N][20] ;

signed main (void) {
	//std :: cerr << system ("fc brave.out brave9.ans") << '\n' ;
	freopen ("brave.in" ,"r" ,stdin) ;
	freopen ("brave.out" ,"w" ,stdout) ;
	std :: ios_base :: sync_with_stdio (false) ,
	std :: cin.tie (nullptr) ,std :: cout.tie (nullptr) ; 
	
	f (i ,2 ,6e5 ,1) lg[i] = lg[i >> 1] + 1 ;
	 
	int C ,T ; std :: cin >> C >> T ; f (ttttt ,1 ,T ,1) {
		std :: cin >> n >> q ;
		f (i ,1 ,n ,1) std :: cin >> a[i] ;
		f (i ,1 ,n ,1) std :: cin >> x[i] ;
		int lim = *std :: max_element (a + 1 ,a + n + 1) ;
		
//		if (ttttt == 86519) {
//			std :: cerr << n << ' ' << q << '\n' ;
//			f (i ,1 ,n ,1) std :: cerr << a[i] << " \n"[i == n] ;
//			f (i ,1 ,n ,1) std :: cerr << x[i] << " \n"[i == n] ;
//		}
		
		f (i ,1 ,n ,1) pref[i] = pref[i - 1] + a[i] ;
		f (i ,1 ,n ,1) maxl[i][0] = a[i] - pref[i - 1] ;//,std :: cerr << maxl[i][0] << " \n"[i == n] ;
		f (j ,1 ,lg[n] ,1) f (i ,1 ,n - (1 << j) + 1 ,1)
			maxl[i][j] = std :: max (maxl[i][j - 1] ,maxl[i + (1 << j - 1)][j - 1]) ;
			
		suf[n + 1] = 0 ; for (int i = n ; i ; i--) suf[i] = suf[i + 1] + a[i] ;
		f (i ,1 ,n ,1) maxr[i][0] = a[i] - suf[i + 1] ;
		f (j ,1 ,lg[n] ,1) f (i ,1 << j ,n ,1)
			maxr[i][j] = std :: max (maxr[i][j - 1] ,maxr[i - (1 << j - 1)][j - 1]) ;
			
		while (q --> 0) {
			int b ,y ,t ; std :: cin >> b >> y >> t ;
			//if (ttttt == 86519) std :: cerr << b << ' ' << y << ' ' << t << '\n' ;
			int l = y ,r = y ;
			bool flag (false) ,tn (false) ; while (true) {
				if (t <= 0 || b >= lim) break ;
				if (!flag) {
					if (y >= x[n]) break ;
					int las = std :: upper_bound (x + 1 ,x + n + 1 ,y) - x - 1 ;
					int coef = b - pref[las] ;
					int pos = las + 1 ; for (int i = lg[n] ; ~i ; i--) {
						if (pos + (1 << i) - 1 > n) continue ;
						if (maxl[pos][i] > coef) continue ;
						pos += 1 << i ;
					} pos-- ;
					//std :: cerr << "melo " << pos << '\n' ;
					if (pos == las && tn) break ; tn = true ;
					//std :: cerr << "melo " << pos << ' ' << las << '\n' ;
					if (pos == las) {
						r = x[pos + 1] - 1 ,t -= x[pos + 1] - y << 1 ,flag = true ;
						continue ;
					}
					if (x[pos] - y >= t) {
						int end = std :: upper_bound (x + 1 ,x + n + 1 ,y + t) - x - 1 ;
						b += pref[end] - pref[las] ;
						t = 0 ; break ; 
					} else {
						b += pref[pos] - pref[las] ;
						if (pos == n) { t = 0 ; break ;}
						r = x[pos + 1] - 1 ,t -= x[pos + 1] - y + x[pos + 1] - l ,y = l ,flag = true ;
					}
				} else {
					if (y <= x[1]) break ;
					int nxt = std :: lower_bound (x + 1 ,x + n + 1 ,y) - x ;
					int coef = b - suf[nxt] ;
					int pos = nxt - 1 ; for (int i = lg[n] ; ~i ; i--) {
						if (pos - (1 << i) + 1 < 1) continue ;
						if (maxr[pos][i] > coef) continue ;
						pos -= 1 << i ;
					} pos++ ;
					if (pos == nxt) break ;
					if (y - x[pos] >= t) {
						int end = std :: lower_bound (x + 1 ,x + n + 1 ,y - t) - x ;
						b += suf[end] - suf[nxt] ;
						t = 0 ; break ;
					} else {
						b += suf[pos] - suf[nxt] ;
						if (pos == 1) { t = 0 ; break ;}
						l = x[pos - 1] + 1 ,t -= y - x[pos - 1] + r - x[pos - 1] ,y = r ,flag = false ;
					}
				}
			}
			if (t <= 0 || b < lim) {
				std :: cout << b ;
				if (q) std :: cout << ' ' ;
			}
			else {
				if (!flag) {
					int nxt1 = std :: upper_bound (x + 1 ,x + n + 1 ,y) - x - 1 ;
					int nxt2 = std :: upper_bound (x + 1 ,x + n + 1 ,y + t) - x - 1 ;
					b += pref[nxt2] - pref[nxt1] ;
				} else {
					int las1 = std :: lower_bound (x + 1 ,x + n + 1 ,y) - x ;
					int las2 = std :: lower_bound (x + 1 ,x + n + 1 ,y - t) - x ;
					b += suf[las2] - suf[las1] ; 
				} std :: cout << b ;
				if (q) std :: cout << ' ' ;
			}
		} std :: cout << '\n' ;
	}
} 

//0 1
//6 6
//930351135 287416293 965366753 37879678 114064299 542478339
//-544808910 -544808894 -544808878 -544808868 -544808866 -544808858
//746776720 -544808873 678
//161538518 -544808859 211
//171792751 -544808849 841
//166517804 -544808864 475
//517718787 -544808906 816
//70755977 -544808924 749
