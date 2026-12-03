#include <bits/stdc++.h>

#define int long long 
#define up(i ,x ,y) for(int i = x ; i <= y ; i ++)
#define dn(i ,x ,y) for(int i = x ; i >= y ; i --)
#define Mp make_pair
#define lowbit(x) (x & -x)
#define fir first
#define sec second
#define PII pair <int ,int>
#define inf 1e18

using namespace std ;

inline int read() {int x = 0 ; bool w = 0 ; char c = getchar();while(c < '0' || c > '9') {w |= (c == '-') ,c = getchar() ;} while(c >= '0' && c <= '9') {x = (x << 1) + (x << 3) + (c ^ 48) ,c = getchar() ;} return w ? -x : x;}
inline void write(int x) {if(x < 0) x = -x ,putchar('-') ;if(x > 9) write(x / 10) ; putchar(x % 10 | 48) ;}
inline void writesp(int x) { write(x) ,putchar(' ') ;}
inline void writeln(int x) { write(x) ,putchar('\n') ;}

const int N = 5e5 + 10 ; 
int n ,c ,Q ,ppre[N] ,lg[N] ,st1[N][21] ,st2[N][21] ,a[N] ,x[N] ,pre[N];

inline int qmax1(int l ,int r) {
	int k = lg[r - l + 1];
	return max(st1[l][k] ,st1[r - (1 << k) + 1][k]) ;
}
inline int qmax2(int l ,int r) {
	int k = lg[r - l + 1];
	return max(st2[l][k] ,st2[r - (1 << k) + 1][k]) ;
}
namespace lolcrying {
/*
0 2
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
	signed main() {
		n = read() ,Q = read() ; 
		up(i ,1 ,n) a[i << 1] = read();
		x[0] = -1e9 ;
		up(i ,1 ,n) x[i << 1] = read();
		up(i ,1 ,(n << 1) + 1) if(i & 1) {
			a[i] = 0 ,x[i] = x[i - 1] + 1;
		} n = (n << 1 | 1);
//		up(i ,1 ,n) writesp(x[i]) ,writeln(a[i]) ;
		
		lg[0] = -1 ; up(i ,1 ,n) lg[i] = lg[i >> 1] + 1;
		
		if(c >= 1 && c <= 14) {
			
			up(i ,1 ,n) pre[i] = pre[i - 1] + a[i] ;
//			ppre[0] = -2e18 ; 
//			up(i ,1 ,n) ppre[i] = max(ppre[i - 1] ,a[i] - pre[i - 1]) ;
			up(i ,1 ,n) st1[i][0] = a[i] - pre[i - 1] ,st2[i][0] = a[i] + pre[i] ;
			
			up(j ,1 ,20) for(int i = 1 ; i + (1 << j) - 1 <= n ; i ++)
				st1[i][j] = max(st1[i][j - 1] ,st1[i + (1 << (j - 1))][j - 1]) ,
				st2[i][j] = max(st2[i][j - 1] ,st2[i + (1 << (j - 1))][j - 1]) ;
					
			while(Q --) {
				int at = read() ,p = read() ,t = read();
				int lft = lower_bound(x + 1 ,x + 1 + n ,p) - x - 1 ,rgt = lft - 1;
				if(x[lft + 1] == p) ++ lft ,++ rgt ;
				int total = 0 ; t += p - x[lft] ,p = x[lft] ; 
				int op = 1;
				
//				cout << lft << ' ' << rgt << " ? " << endl;
				int lim = (c >= 15 ? 1 : 50);
				up(_ ,1 ,lim) {
					if(op == 1) {
						int l = rgt + 1 ,r = n ,res = 0 ; 
						while(l <= r){
							int mid = ((l + r) >> 1);
							if(total + x[mid] - p <= t && at - pre[rgt] >= qmax1(rgt + 1 ,mid)) res = mid ,l = mid + 1;
							else r = mid - 1;
						}
//						cout << "***** " << at - pre[rgt] << ' ' << qmax1(rgt + 1 ,rgt + 1) << ' ' << st1[rgt + 1][0] <<  endl;
						if(!res) {
							if(Q == 0) write(at);
							else writesp(at) ; break;
						} at += pre[res] - pre[rgt] ,rgt = res ,total += x[res] - p ,p = x[res];
						int move = min(x[res + 1] - x[res] ,t - total);
						p += move ,total += move ; 
						if(res == n || res == n - 1) {
							if(Q == 0) write(at) ;
							else writesp(at) ; break;
						}
//						cout << "now : " << x[res] << ' ' << total << ' ' << at << endl;
					} else {
						int l = 0 ,r = lft - 1 ,res = 0 ;
						while(l <= r) {
							int mid = ((l + r) >> 1);
							if(total + p - x[mid] <= t && at + pre[lft - 1] >= qmax2(mid ,lft - 1)) res = mid ,r = mid - 1;
							else l = mid + 1;
						}
						if(!res) {
							if(Q == 0) write(at);
							else writesp(at) ; break;
						} at += pre[lft - 1] - pre[res - 1] ,lft = res ,total += p - x[res] ,p = x[res];
						int move = min(x[res] - x[res - 1] ,t - total);
						p -= move ,total += move ;
						if(res == 1 || res == 2) {
							if(Q == 0) write(at);
							else writesp(at) ; break; 
						}
//						cout << "now : " << x[res] << ' ' << total << ' ' << at << endl;
					} op = -op;
				}
				
			}
		} else if(c >= 15 && c <= 17){
			up(i ,1 ,n) pre[i] = pre[i - 1] + a[i] ;
			ppre[0] = -2e18 ; 
			up(i ,1 ,n) ppre[i] = max(ppre[i - 1] ,a[i] - pre[i - 1]) ;
//			up(i ,1 ,n) st1[i][0] = a[i] - pre[i - 1] ,st2[i][0] = a[i] + pre[i] ;
//			
//			up(j ,1 ,20) for(int i = 1 ; i + (1 << j) - 1 <= n ; i ++)
//				st1[i][j] = max(st1[i][j - 1] ,st1[i + (1 << (j - 1))][j - 1]) ,
//				st2[i][j] = max(st2[i][j - 1] ,st2[i + (1 << (j - 1))][j - 1]) ;
					
			while(Q --) {
				int at = read() ,p = read() ,t = read();
				int lft = lower_bound(x + 1 ,x + 1 + n ,p) - x - 1 ,rgt = lft - 1;
				if(x[lft + 1] == p) ++ lft ,++ rgt ;
				int total = 0 ; t += p - x[lft] ,p = x[lft] ; 
				int op = 1;
				
//				cout << lft << ' ' << rgt << " ? " << endl;
				int lim = (c >= 15 ? 1 : 50);
				up(_ ,1 ,lim) {
					if(op == 1) {
						int l = rgt + 1 ,r = n ,res = 0 ; 
						while(l <= r){
							int mid = ((l + r) >> 1);
							if(total + x[mid] - p <= t && at - pre[rgt] >= ppre[mid]) res = mid ,l = mid + 1;
							else r = mid - 1;
						}
//						cout << "***** " << at - pre[rgt] << ' ' << qmax1(rgt + 1 ,rgt + 1) << ' ' << st1[rgt + 1][0] <<  endl;
						if(!res) {
							if(Q == 0) write(at);
							else writesp(at) ; break;
						} at += pre[res] - pre[rgt] ,rgt = res ,total += x[res] - p ,p = x[res];
						int move = min(x[res + 1] - x[res] ,t - total);
						p += move ,total += move ; 
						if(res == n || res == n - 1) {
							if(Q == 0) write(at) ;
							else writesp(at) ; break;
						}
//						cout << "now : " << x[res] << ' ' << total << ' ' << at << endl;
					} else {
						int l = 0 ,r = lft - 1 ,res = 0 ;
						while(l <= r) {
							int mid = ((l + r) >> 1);
							if(total + p - x[mid] <= t && at + pre[lft - 1] >= qmax2(mid ,lft - 1)) res = mid ,r = mid - 1;
							else l = mid + 1;
						}
						if(!res) {
							if(Q == 0) write(at);
							else writesp(at) ; break;
						} at += pre[lft - 1] - pre[res - 1] ,lft = res ,total += p - x[res] ,p = x[res];
						int move = min(x[res] - x[res - 1] ,t - total);
						p -= move ,total += move ;
						if(res == 1 || res == 2) {
							if(Q == 0) write(at);
							else writesp(at) ; break; 
						}
//						cout << "now : " << x[res] << ' ' << total << ' ' << at << endl;
					} op = -op;
				}
				
			}
		} else if(c == 18 && c == 19) {
			// 4 min how to write ÀëÏß + 50 ¸öÖ¸ÕëÉ¨¡£ 
			 
		}
		puts("") ;
		return 0 ;
	}
} signed main() {
	
//	init();
	
	freopen("brave.in" ,"r" ,stdin);
	freopen("brave.out" ,"w" ,stdout);
	
	c = read();
	int T = read() ;
	while(T --) lolcrying :: main() ;
	return 0 ;
	
}
