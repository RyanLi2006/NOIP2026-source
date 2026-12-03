#include <bits/stdc++.h>
#define int long long
#define gc getchar()
#define pc putchar
using namespace std;
inline int read()
{
	int p = 1,x = 0;
	char c = gc;
	while(c > '9' || c < '0')	p = c == '-' ? -1 : 1,c = gc;
	while(c >= '0' && c <= '9')	x = (x << 1) + (x << 3) + (c ^ 48),c = gc;
	return p * x;
}
inline void write(char c) { pc(c); }
template<typename T> inline void _write(T x) { if(x > 9) _write(x / 10); pc(x % 10 | 48); }
template<typename T> inline void write(T x) { if(x < 0) x = -x,pc('-'); _write(x); }
template<typename T> inline void writeln(T x) { write(x); puts(""); }
template<typename... Argc> inline void write(Argc... argc) { int tmp[] = {(write(argc),0)...}; }
template<typename... Argc> inline void writeln(Argc... argc) { int tmp[] = {(write(argc),0)...}; puts(""); }
const int N = 5e5 + 10;
int c,T,n,q,a[N],x[N],s[N];
inline void solve(int id)
{
	n = read(); q = read();
	for(int i = 1;i <= n;i++)	a[i] = read();
	for(int i = 1;i <= n;i++)	x[i] = read();
	for(int i = 1;i <= n;i++)	s[i] = s[i - 1] + a[i];
	int maxa = *max_element(a + 1,a + n + 1);
	int b,y,r;
	while(q--)
	{
		b = read(); y = read(); r = read();
		int L = lower_bound(x + 1,x + n + 1,y) - x - 1;
		int R = lower_bound(x + 1,x + n + 1,y) - x;
		int t = 0,p = 1;
		while(!(L == 0 && R == n + 1) && t < r)
		{
			if(p == 1)
			{
				t += x[R] - y; y = x[R];
				while(R <= n && t + x[R] - y <= r && a[R] <= b)
					t += x[R] - y,y = x[R],b += a[R],R++;
				if(R == n + 1)	break;
				t += x[R] - y; y = x[R]; p = -1;
			}
			else
			{
				t += y - x[L]; y = x[L];
				while(L >= 1 && t + y - x[L] <= r && a[L] <= b)
					t += y - x[L],y = x[L],b += a[L],L--;
				if(L == 0)	break;
				t += y - x[L]; y = x[L]; p = 1;
			}
			if(a[L] > b && a[R] > b)	break;
		}
		write(b,' ');
	}
	puts("");
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read(),T = read();
	for(int _ = 1;_ <= T;_++)	solve(_);
	return 0;
}

/*

0 1
6 6
2 1 8 2 1 1 
-6 -4 -2 0 2 4 
1 -5 6
1 -5 7
1 -5 8
1 -5 1000
1 -5 1000
2 -5 1000

2 4 4 4 4 5


*/ 

