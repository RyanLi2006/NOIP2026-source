#include <iostream>
#include <algorithm>
#include <cstring>
#include <cstdio>
#include <cmath>
#include <vector>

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
	
	inline int read() {
		int x = 0;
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

bool isprime(LL x) {
	if(x <= 3) return x >= 2;
	for(LL i = 2 ; i <= x/i ; i ++) {
		if(x % i == 0) return false;
	}
	return true;
}

LL gcd(LL a , LL b) {
	if(!b) return a;
	return gcd(b , a%b);
}

LL lcm(LL a , LL b) {
	return a/gcd(a,b)*b;
}

void solve() {
	LL a = read() , b = read();
	if(a > b) swap(a,b);
	
	if(b%a == 0) {
		write(b);
		return;
	}
	
	LL delta = b-a;
	if(a <= delta) {
//		vector<LL> vec;
//		LL tmp = delta;
//		for(LL i = 2 ; i <= delta/i ; i ++) {
//			if(tmp % i == 0) {
//				vec.push_back(i);
//				do tmp /= i; while(tmp % i == 0);
//			}
//		}
//		if(tmp > 1) vec.push_back(tmp);
//		vec.push_back(delta);
		
//		if(vec.size() == 1) {
		if(isprime(delta)) {
			write(delta<<1ll);
			return;
		}
		
		LL ans = lcm(a,b);
		LL maxx = delta > 800000ll ? 800000ll : delta;
		for(LL x = 1 ; x <= maxx ; x ++) {
			ans = min(ans , lcm(a+x,b+x));
		}
		write(ans);
	} else {
		LL t = (a-delta-1)/delta;
		LL x = (t+2)*delta , y = x+delta;
//		printf("? x = %lld, y = %lld\n" , x , y);
		write(lcm(x,y));
		return;
	}
//	printf("? x=%lld\n" , ansx);
}

int main() {
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	int C = read() , T = read();
	while(T --) solve();
	return 0;
}

/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

4:
0 0 1 0 [3 2 1 0] [3 2 1 0] ...

5:
0 3 2 1 [0 4 3 2 1] [0 4 3 2 1] ...
*/
