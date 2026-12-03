#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <vector>
#include <set>
#define mod 1000000007
using namespace std;

int C,T,n,m,a[5010];
long long ans,pw[5010];
set <int> s;

void dfs()
{
	int hs = 0,b[10];
	for (int i = 1;i <= n;i++) hs = hs * (n + 1) + a[i];
	if (s.count(hs)) return;
	s.insert(hs);
	long long mul = 1;
	for (int i = 1;i <= n;i++) mul = mul * pw[b[i] = a[i]] % mod;
	ans = (ans + mul) % mod;
	for (int i = 1;i <= n;i++)
		for (int l = 1;l <= i;l++)
		{
			for (int r = l;r < i;r++) a[r] = i;
			for (int r = i;r <= n;r++) a[r] = i,dfs();
			for (int r = l;r <= n;r++) a[r] = b[r];
		}
	return;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while (T--)
	{
		scanf("%d%d",&n,&m),s.clear(),ans = 0,pw[0] = 1;
		for (int i = 1;i <= n;i++) scanf("%d",&a[i]),pw[i] = pw[i - 1] * m % mod;
		dfs(),printf("%lld\n",ans);
	}
	return 0;
}
