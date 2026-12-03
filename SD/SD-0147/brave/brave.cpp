#include <iostream>
#include <algorithm>
#include <cstring>
#include <cstdio>
#include <cmath>

using namespace std;

typedef long long LL;

//#define LOCAL
namespace IO {
	#ifndef LOCAL
		#define SIZE (1<<20)
		char in[SIZE] , *p1=in , *p2=in , out[SIZE] , *p3=out;
		#define getchar() (p1==p2&&(p2=(p1=in)+fread(in,1,SIZE,stdin)),p1==p2?EOF:*p1++)
		#define flush() (fwrite(out,1,p3-out,stdout),p3=out)
		#define putchar(c) (p3==out+SIZE&&flush(),*p3++=c)
		class Flush {public: ~Flush() {flush(); }} ___;
	#endif
	
	inline LL read() {
		LL x = 0;
		int f = 1 , c = getchar();
		while(c < '0' || '9' < c) {
			if(c == '-') f = -1;
			c = getchar();
		}
		while('0' <= c && c <= '9') {
			x = (x<<3)+(x<<1)+c-'0';
			c = getchar();
		}
		return x*f;
	}
	
	inline void write(LL x , bool f = true) {
		if(x < 0) putchar('-') , x = -x;
		static short stk[60]; int top = 0;
		do stk[++ top] = x%10 , x/=10; while(x);
		while(top) putchar(stk[top --] | '0');
		if(f) putchar('\n'); else putchar(' ');
	}
	
	#ifndef LOCAL
		#undef SIZE
		#undef getchar
		#undef flush
		#undef putchar
	#endif
} using IO::read; using IO::write;

inline LL Abs(LL x) {
	return x<0 ? -x : x;
}

namespace BF2000 {
	const int N = 2010;
	
	int n , q;
	LL a[N] , b[N];
	LL nxt[N][2];
	
	void solve() {
		n = read(); q = read();
		for(int i = 1 ; i <= n ; i ++) a[i] = read();
		for(int i = 1 ; i <= n ; i ++) b[i] = read();
		while(q --) {
			for(int i = 1 ; i <= n ; i ++) {
				nxt[i][0] = i-1; nxt[i][1] = i+1;
			}
			nxt[1][0] = nxt[n][1] = 0;
			
			int der = 1;
			LL dam = read() , pos = read() , ti = read();
			int it = lower_bound(b+1 , b+n+1 , pos)-b;
			if(it > n || b[it]-pos > ti) { write(dam,q==0); continue; }
			ti -= b[it]-pos; pos = it;
			
			bool flag = true;
			while(flag) {
				if(dam >= a[pos]) {
					dam += a[pos];
					int r = nxt[pos][der];
					int l = nxt[pos][der^1];
					LL nt = Abs(b[pos]-b[r]);
					if(!r || nt > ti) { flag = false; continue; }
					nxt[r][der^1] = l;
					if(l) nxt[l][der] = r;
					ti -= nt; pos = r;
				} else {
					der ^= 1;
					int to = nxt[pos][der];
					LL nt = Abs(b[pos]-b[to]);
					if(!to || nt > ti || a[to] > dam) {
						flag = false; continue;
					}
					pos = to; ti -= nt;
				}
			}
			write(dam,q==0);
		}
	}
}

namespace BFC {
	const int N = 2e5+10;
	
	int n , q;
	LL a[N] , b[N] , pre[N] , sumt[N] , sumdam[N];
	
	void solve() {
		n = read(); q = read();
		for(int i = 1 ; i <= n ; i ++) a[i] = read();
		for(int i = 1 ; i <= n ; i ++) b[i] = read();
		
		for(int i = 2 ; i <= n ; i ++) sumt[i] = sumt[i-1] + b[i]-b[i-1];
		LL dam = 0;
		for(int i = 1 ; i <= n ; i ++) {
			if(dam < a[i]) pre[i] = pre[i-1]+a[i]-dam , dam = a[i];
			else pre[i] = pre[i-1] , dam += a[i];
			sumdam[i] = sumdam[i-1] + a[i];
		}
		
		while(q --) {
			LL dam = read() , pos = read() , ti = 1ll*read()-(b[1]-pos);
			if(ti < 0 || dam < a[1]) {
				write(dam,q==0);
				continue;
			}
			
			int l = 0 , r = n , mid , itdam = 0 , itti = 0;
			while(l <= r) {
				mid = (l+r) >> 1;
				if(pre[mid] <= dam) {
					itdam = mid;
					l = mid+1;
				} else {
					r = mid-1;
				}
			}
			l = 0 , r = n;
			while(l <= r) {
				mid = (l+r) >> 1;
				if(sumt[mid] <= ti) {
					itti = mid;
					l = mid+1;
				} else {
					r = mid-1;
				}
			}
			write(dam+sumdam[min(itdam,itti)],q==0);
		}
	}
}

int main() {
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	int C = read() , T = read();
	if(C <= 9) {
		while(T --) BF2000::solve();
		return 0;
	}
	if(15 <= C && C <= 17) {
		while(T --) BFC::solve();
		return 0;
	}
	return 0;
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

*/
