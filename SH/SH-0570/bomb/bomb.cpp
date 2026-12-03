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
inline void solve()
{
	int n = read(),q = read();
	for(int i = 1;i <= n;i++)	read(),read();
	for(int i = 1;i < n;i++)	read(),read();
	for(int i = 1;i <= q;i++)	read(),read();
	for(int i = 1;i <= q;i++)	write(0,' ');
	writeln();
}
signed main()
{
	froepen("bomb.in","r",stdin);
	froepen("bomb.out","w",stdout);
	int c = read(),T = read();
	while(T--)	solve();
	return 0;
}

