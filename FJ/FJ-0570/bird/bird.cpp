#include <iostream>
#include <cstdio>
#include <cstring>
#include <map>

using namespace std;

typedef long long LL;
const int mod = 1e9 + 7;
const int N = 7;
int c, t, n, a[N];
LL p, ans;
map<string, bool> vis;

LL qmi(LL x, LL y)
{
	LL res = 1;
	while(y)
	{
		if(y & 1)
			res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}

void dfs(int g[])
{
	string str = ""; 
	for(int i = 1;i <= n; ++ i)
		str += to_string(g[i]);
	if(vis[str]) return ;
	vis[str] = true;
	int sum = 0;
	for(int i = 1;i <= n; ++ i)
		sum += g[i];
	ans = (ans + qmi(p, sum)) % mod;
	int b[N];
	for(int i = 1;i <= n; ++ i)
	{
		for(int l = 1;l <= i; ++ l)
			for(int r = i;r <= n; ++ r)
			{
				for(int j = l;j <= r; ++ j)
					b[j] = g[j], g[j] = i;
				dfs(g);
				for(int j = l;j <= r; ++ j)
					g[j] = b[j];
			}
					
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
		
	scanf("%d%d", &c, &t);
	while(t -- )
	{
		ans = 0;
		scanf("%d%lld", &n, &p);
		for(int i = 1;i <= n; ++ i)
			scanf("%d", &a[i]);
		dfs(a);
		printf("%lld\n", ans);
	}
	return 0;
}
