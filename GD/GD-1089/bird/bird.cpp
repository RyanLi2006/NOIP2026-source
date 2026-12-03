#include <bits/stdc++.h>
namespace FastIO{
	const int NN = 1<<20;
	char buf[NN], *p1, *p2;
	#define gt() (p1 == p2 && (p2 = (p1 = buf)+fread(buf, 1, NN, stdin), p1 == p2)? EOF:*p1++)
	template<typename type>
	void read(type &x)
	{
		x = 0;
		bool f = false;
		char c = gt();
		while(c < '0' || c > '9')
		{
			if(c == '-')
				f = true;
			c = gt();
		}
		while('0' <= c && c <= '9')
			x = x*10+(c^48), c = gt();
		if(f)
			x = -x;
	}
}
using FastIO::read;
using std::min;
using std::max;
const int N = 5e3+10, mod = 1e9+7;
int c, t, n, p, a[N], b[N];
long long ans;
long long quickrow(long long aa, int bb)
{
	long long A = 1;
	while(bb)
	{
		if(bb&1)
			A = A*aa%mod;
		aa = aa*aa%mod;
		bb >>= 1;
	}
	return A;
}
void dfs(int now, int sum)
{
	if(now == n+1)
	{
		ans = (ans+quickrow(p, sum))%mod;
		return;
	}
	bool flag = true;
	for(int i = 1; i < now; i++)
		if(b[i] >= now && a[i] != b[i])
		{
			flag = false;
			break;
		}
	if(flag && a[now] == 0)
	{
		b[now] = 0;
		dfs(now+1, sum);
	}
//	if(now == 3 && b[1] == 2 && b[2] == 1)
//		int xx=0;
	for(int i = 1; i <= n; i++)
	{
		flag = true;
		for(int j = 1; j < now; j++)
			if(b[j] >= now && i < j && a[j] != b[j])
			{
				flag = false;
				break;
			}
		if(a[now] != i)
		{
			for(int j = i; j <= now; j++)
				if(b[j] >= now && i <= j)
				{
					flag = false;
					break;
				}
		}
		if(flag == false)
			continue;
		b[now] = i;
		dfs(now+1, sum+i);
	}
}
int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	read(c), read(t);
	while(t--)
	{
		read(n), read(p);
		for(int i = 1; i <= n; i++)
			read(a[i]);
		ans = 0;
		dfs(1, 0);
		printf("%lld\n", ans);
	}
	return 0;
}
