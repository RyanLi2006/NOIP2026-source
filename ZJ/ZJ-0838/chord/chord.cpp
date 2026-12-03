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

inline int get(int a ,int d ,int x) {
	int t = a / x * x ; 
	if(t < a) t += x ;
//	cout << a << ' ' << d << ' ' << x << ' ' << t << " * " << t * (t + d) / x << endl;
	return t * (t + d) / x ;
}
namespace lolcrying {
	
	signed main() {
		
		int a = read() ,b = read() ,d = abs(a - b);
		if(a > b) swap(a ,b);
		
		if(a == b) {
			writeln(a) ; return 0 ;
		}
		
		int ans = inf ;
		for(int i = 1 ; i * i <= d ; i ++) {
			if(d % i) continue;
			ans = min(ans ,get(a ,d ,i));
			if(i != (d / i)) ans = min(ans ,get(a ,d ,d / i)) ;
		} writeln(ans);
		
		return 0 ;
	}
} signed main() {
	
	freopen("chord.in" ,"r" ,stdin);
	freopen("chord.out" ,"w" ,stdout);
	
	int c = read() ,T = read() ;
	while(T --) lolcrying :: main() ;
	return 0 ;
	
}
