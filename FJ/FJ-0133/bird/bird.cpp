#include <bits/stdc++.h>

using namespace std;

template <typename T>
inline void read(T &Fw)
{
	static char Fc; 
	Fw = 0;
	do {Fc = getchar();}while (Fc < '0' || Fc > '9');
	do {Fw = (Fw << 1) + (Fw << 3) + (Fc ^ 48), Fc = getchar();}while (Fc >= '0' && Fc <= '9');
}

const int N = 5010;
const int mod = 1e9 + 7;

int n, w[N];
long long P;

long long qmi(long long a, long long b)
{
	long long res = 1;
	while (b)
	{
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

struct Work1
{
	int m, path[N], st[N];
	long long ans = 0;
	int h[N], e[N], ne[N], idx, d[N];
	int q[N], hh = 0, tt = 0;
	void add(int a, int b)
	{
		e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;
		 ++ d[b];
	}
	int topu()
	{
		hh = tt = 0;
		for (int i = 1; i <= n; ++ i) if (!d[i]) q[ ++ tt] = i;
		while (hh < tt)
		{
			int t = q[ ++ hh];
			for (int i = h[t]; i != -1; i = ne[i])
			{
				int j = e[i];
				if ( -- d[j] == 0)
				{
					q[ ++ tt] = i;
				}
			}
		}
		return (tt != n);
	}
	void dfs(int u)
	{
		if (u > n)
		{
			idx = 0;
			for (int i = 1; i <= n; ++ i) h[i] = -1, d[i] = 0, st[i] = 0;
			long long sum = 0;
			for (int i = 1; i <= n; ++ i)
			{
				sum += path[i];
				if (w[i] == path[i] || i == path[i]) continue;
				add(i, path[i]);
			}
			if (topu()) return ;
			ans = (ans + qmi(P, sum)) % mod;
			return ;
		}
		if (!w[u]) path[u] = 0, dfs(u + 1);
		for (int i = 1; i <= n; ++ i)
		{
			path[u] = i;
			dfs(u + 1);
		}
	}
	void work()
	{
		read(n), read(P), m = (n << 1), ans = 0;
		for (int i = 1; i <= n; ++ i) read(w[i]);
		dfs(1);
		printf("%lld\n", ans);
	}
}work1;

struct Work2
{
	int m, path[N], st[N], tong[1000000], G[1000000], o[10][10],cntG = 0;
	long long ans = 0;
	void dfs(int u)
	{
		
			long long sum = 0, Hash = 0;
			for (int i = 1; i <= n; ++ i)
			{
				Hash = Hash * (n + 1) + path[i];
				sum += path[i];
			}
			if (!tong[Hash])
			{
				G[ ++ cntG] = Hash;
				tong[Hash] = 1;
				ans = (ans + qmi(P, sum)) % mod;
			}
		if (u > n) return ;
		for (int i = 1; i <= n; ++ i)
		{
			if (st[i]) continue;
			st[i] = 1;
			for (int l = 1; l <= n; ++ l)
			{
				for (int r = l; r <= n; ++ r)
				{
					o[u][r] = path[r];
					path[r] = i;
					if (l <= i && i <= r) dfs(u + 1);
				}
				for (int r = l; r <= n; ++ r) path[r] = o[u][r];
			}
			st[i] = 0;
		}
	}
	void work()
	{
		read(n), read(P), m = (n << 1), ans = 0;
		for (int i = 1; i <= n; ++ i) read(w[i]), path[i] = w[i];
		dfs(1);
		printf("%lld\n", ans);
		for (int i = 1; i <= cntG; ++ i) tong[G[i]] = 0;
		cntG = 0;
	}
}work2;

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int type, T;
	read(type), read(T);
	while (T -- )
	{
		if (type == 1 || type == 2)
		{
			work2.work();
			continue;
		}
		
		work1.work();
		
	}
	return 0;
}
