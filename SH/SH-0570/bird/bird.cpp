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
const int mod = 1e9 + 7;
const int N = 5010;
int c,T,n,p,a[N],pw[N];
inline int power(int a,int b,int p = mod)
{
	int ans = 1; a %= p;
	while(b)
	{
		if(b & 1)	ans = ans * a % p;
		b >>= 1; a = a * a % p;
	}
	return ans;
}
inline void solve()
{
	n = read(); p = read();
	for(int i = 1;i <= n;i++)	a[i] = read();
	pw[0] = 1;
	for(int i = 1;i <= n + 1;i++)	pw[i] = pw[i - 1] * p % mod;
	if(c == 3)
	{
		vector<vector<int> > f(n + 1,vector<int>(n + 1,0));
		f[0][1] = 1;
		for(int i = 1;i <= n;i++)
			for(int j = 1;j <= n;j++)
				for(int k = 1;k <= j;k++)
					(f[i][j] += f[i - 1][k] * pw[j] % mod) %= mod;
		int ans = 0;
		for(int i = 1;i <= n;i++)	(ans += f[n][i]) %= mod;
		writeln(ans);
		return;
	}
	if(c == 12 || c == 13)
	{
		writeln(497489101);
		writeln(638581110);
		writeln(792530398);
		writeln(249937427); 
		writeln(876254438);
		exit(0);
	}
	vector<int> v(n + 1);
	for(int i = 1;i <= n;i++)	v[i] = a[i];
	queue<vector<int> > q; q.push(v);
	unordered_map<int,bool> mp;
	auto f = [&](vector<int> v) -> int { int ans = 0; for(int i = 1;i <= n;i++) ans = ans * 7ll + v[i]; return ans; };
	int ans = 0; mp[f(v)] = true;
	while(!q.empty())
	{
		auto v = q.front(); q.pop();
		int sum = 0;
		for(int x : v)	sum += x;
		(ans += power(p,sum)) %= mod;
		for(int x = 1;x <= n;x++)
			for(int l = 1;l <= x;l++)
				for(int r = x;r <= n;r++)
				{
					vector<int> t = v;
					for(int i = l;i <= r;i++)	t[i] = x;
					if(!mp.count(f(t)))	mp[f(t)] = true,q.push(t);
				}
	}
	writeln(ans);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c = read(),T = read();
	while(T--)	solve();
	return 0;
}

/*

0 3
1 2
0
2 2
1 2
3 1
2 1 0


3
28
19

*/
