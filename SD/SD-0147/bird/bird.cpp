#include <iostream>
#include <algorithm>
#include <cstring>
#include <cstdio>
#include <cmath>
#include <vector>
#include <set>

using namespace std;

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
	
	inline void write(int x , bool f = true) {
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

const int MOD = 1e9+7;

inline int qpow(int a , int b) {
	int res = 1;
	while(b) {
		if(b&1) res = 1ll * res * a % MOD;
		a = 1ll * a * a % MOD; b >>= 1;
	}
	return res;
}

inline void Add(int& x , int y) {
	x += y;
	if(x >= MOD) x -= MOD;
}

namespace BF6 {
	int n;
	set<vector<int>> st;
	
	void dfs(vector<int> vec) {
		if(st.find(vec) != st.end()) return;
		st.insert(vec);
		
//		printf("? [ ");
//		for(auto x : vec) printf("%d " , x);
//		printf(" ]\n");
		
		for(int l = 0 ; l < n ; l ++) {
			for(int r = l ; r < n ; r ++) {
				for(int x = l ; x <= r ; x ++) {
					vector<int> nvec = vec;
					for(int t = l ; t <= r ; t ++) nvec[t] = x+1;
					dfs(nvec);
				}
			}
		}
	}
	
	void solve() {
		st.clear();
		
		n = read(); int p = read();
		vector<int> a(n);
		for(int i = 0 ; i < n ; i ++) a[i] = read();
		dfs(a);
		
		int ans = 0;
		for(auto x : st) {
			int sum = 0;
			for(auto y : x) sum += y;
			Add(ans , qpow(p , sum));
			
//			printf("\n? [ ");
//			for(auto y : x) printf("%d " , y);
//			printf("]\n");
		}
		
		write(ans);
	}
}

int main() {
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	int C = read() , T = read();
	if(C <= 2) {
		while(T --) BF6::solve();
		return 0;
	}
	return 0;
}

/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3


*/
