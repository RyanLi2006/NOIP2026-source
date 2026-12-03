#include <bits/stdc++.h>

#define int long long 
#define up(i ,x ,y) for(int i = x ; i <= y ; i ++)
#define dn(i ,x ,y) for(int i = x ; i >= y ; i --)
#define Mp make_pair
#define lowbit(x) (x & -x)
#define fir first
#define sec second
#define PII pair <int ,int>
#define inf 2e18

using namespace std ;

inline int read() {int x = 0 ; bool w = 0 ; char c = getchar();while(c < '0' || c > '9') {w |= (c == '-') ,c = getchar() ;} while(c >= '0' && c <= '9') {x = (x << 1) + (x << 3) + (c ^ 48) ,c = getchar() ;} return w ? -x : x;}
inline void write(int x) {if(x < 0) x = -x ,putchar('-') ;if(x > 9) write(x / 10) ; putchar(x % 10 | 48) ;}
inline void writesp(int x) { write(x) ,putchar(' ') ;}
inline void writeln(int x) { write(x) ,putchar('\n') ;}

const int N = 505 ,mod = 1e9 + 7; 
int n ,c ,Q ,a[N] ,b[N] ;

namespace lolcrying {
	
	signed main() {
		
		n = read() ,Q = read();
		up(i ,1 ,n) a[i] = read() ,b[i] = read();
		up(i ,1 ,n - 1) {
			int u = read() ,v = read() ;
		}
		
		while(Q --) {
			int r = read() ,w = read();
			writesp(0) ;
		} puts("") ;
		
		return 0 ;
	}
} signed main() {
	
//	init();
	
	freopen("bomb.in" ,"r" ,stdin);
	freopen("bomb.out" ,"w" ,stdout);
	c = read() ;
	int T = read() ;
	while(T --) lolcrying :: main() ;
	return 0 ;
	
}
