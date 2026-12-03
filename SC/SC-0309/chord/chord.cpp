#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 10, INF = 1e18 + 100;
int c, t;
int a, b;
int lcm(int x, int y)
{
	return x / __gcd(x, y) * y;
}
int d[N], cnt;
void Divide(int t)
{
	cnt = 0;
	for(int i = 1; i * i <= t; i ++)
	{
		if(t % i == 0)
		{
			d[++ cnt] = i;
			if(i * i != t) d[++ cnt] = t / i;
		}
	}
}
void Solve()
{
	while(t --)
	{
		scanf("%lld%lld", &a, &b);
		if(a > b) swap(a, b);
		if(b % a == 0)
		{
			printf("%lld\n", b);
			continue;
		}
		else if(b - a < a)
		{
			printf("%lld\n", lcm(a, b));
			continue;
		}
		int t = b - a, ax = INF;
		Divide(t);
		for(int i = 1; i <= cnt; i ++)
		{
			if(d[i] >= a) ax = min(ax, d[i]);
		}
		printf("%lld\n", ax + t);
	}
}
signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	Solve();
	return 0;
}