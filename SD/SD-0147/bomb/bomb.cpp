#include <iostream>
#include <algorithm>
#include <cstring>
#include <cstdio>
#include <cmath>
#include <vector>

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

namespace BF12 {
	const int N = 15;
	
	int n , q;
	int a[N] , b[N];
	vector<int> g[N];
	int ans;
	
	void calc(vector<char> st , vector<int> cnt , vector<int> x) {
		int last = 0; vector<int> q;
		for(int i = 0 ; i < n ; i ++) {
			if(!st[i]) {
				last ++;
				if(cnt[i] <= 1) q.push_back(i);
			}
		}
		
		if(!last) {
			int res = 0;
			for(int i = 0 ; i < n ; i ++) res = max(res , x[i]);
			ans = min(ans , res);
			return;
		}
		
		for(auto u : q) {
			vector<char> nst = st;
			vector<int> ncnt = cnt , nx = x;
			int max1 = 0 , max2 = 0;
			for(auto v : g[u]) {
				ncnt[v] --;
				
				if(nst[v]) {
					if(nx[v] > max1) max2 = max1 , max1 = nx[v];
					else if(nx[v] > max2) max2 = nx[v];
				}
			}
			nst[u] = true; nx[u] = min(x[u]+max1+max2 , b[u]);
			calc(nst , ncnt , nx);
		}
	}
	
	void dfs(int u , int w , int r , vector<char> st , vector<int> cnt) {
		if(!w && !r) {
			vector<int> x(n);
			for(int i = 0 ; i < n ; i ++) x[i] = st[i] ? 0 : a[i];
			
//			printf("? st = [");
//			for(auto x : st) printf("%d " , x);
//			printf(" ], cnt = [");
//			for(auto x : cnt) printf("%d " , x);
//			printf(" ], x = [");
//			for(auto t : x) printf("%d " , t);
//			printf(" ]\n");
			
			calc(st , cnt , x);
			return;
		}
		
		if(w) {
			for(auto v : g[u]) {
				if(st[v]) {
					vector<char> nst = st;
					vector<int> ncnt = cnt;
					dfs(v , w-1 , r , nst , ncnt);
				} else {
					vector<char> nst = st;
					vector<int> ncnt = cnt;
					for(auto t : g[v]) ncnt[t] --;
					nst[v] = true;
					dfs(v , w-1 , r , nst , ncnt);
				}
			}
		}
		
		if(r) {
			for(int i = 0 ; i < n ; i ++) if(st[i]) {
				vector<char> nst = st;
				vector<int> ncnt = cnt;
				dfs(i , w , r-1 , nst , ncnt);
			}
		}
	}
	
	void solve() {
		n = read(); q = read();
		for(int i = 0 ; i < n ; i ++) g[i].clear();
		
		vector<int> cnt(n);
		for(int i = 0 ; i < n ; i ++)
			a[i] = read() , b[i] = read();
		for(int i = 1 ; i < n ; i ++) {
			int u = read()-1 , v = read()-1;
			g[u].push_back(v); g[v].push_back(u);
			cnt[u] ++; cnt[v] ++;
		}
		
		while(q --) {
			ans = 1e9+1;
			int w = read() , r = read();
			for(int i = 0 ; i < n ; i ++) {
				vector<char> st(n);
				vector<int> ncnt = cnt;
				st[i] = true;
				for(auto x : g[i]) ncnt[x] --;
				dfs(i , w , r , st , ncnt);
			}
			write(ans,q==0);
		}
	}
}

int main() {
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	int C = read() , T = read();
	if(C <= 2) {
		while(T --) BF12::solve();
		return 0;
	}
	return 0;
}

/*




*/
