#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long LL;

const int N = 100010, mod = 1e9 + 7;

int c, t, n;
LL p;
LL a[N], b[N], c[N], s[N];

LL quick_pow(LL a, LL b)
{
	LL res = 1;
	while (b)
	{
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}

bool ok()
{
	for (int i = 1; i <= n; i ++ )
	{
		if(a[i] == b[i]) { c[i] = a[i]; continue; }
		if(i <= b[i]) for (int j = i; j <= b[i]; j ++ ) c[i] = b[i];
		else
		{
			for (int j = b[i]; j <= i; j ++ )
				if(c[j] != b[i]) return 0;
		}
	}
	return 1;
}

void dfs(int p)
{
	if(p == n + 1)
	{
		if(ok()) calc();
		return;
	}
	if(a[p] == 0) { b[p] = 0; dfs(p + 1); }
	for (int i = 1; i <= n; i ++ ) { b[p] = i; dfs(p + 1); }
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	scanf("%d%d", &c, &t);
	while (t -- )
	{
		scanf("%d%lld", &n, &p);
		for (int i = 1; i <= n; i ++ ) scanf("%lld", &a[i]), s[i] = s[i - 1] + a[i];
		
		LL ans = quick_pow(p, s[n]);
		for (int l = 1; l <= n; l ++ )
			for (int r = l; r <= n; r ++ )
			{
				for (int x = l; x <= r; x ++ )
				{
					bool ok = 0;
					for (int i = l; i <= r; i ++ )
						if(a[i] != x) ok = 1;
					if(!ok) continue;
					for (int i = 1; i < l; i ++ ) printf("%lld ", a[i]);
					for (int i = l; i <= r; i ++ ) printf("%lld ", x);
					for (int i = r + 1; i <= n; i ++ ) printf("%lld ", a[i]);
					puts("");
					LL t = s[l - 1] + s[n] - s[r] + (r - l + 1) * x;
					ans = (ans + quick_pow(p, t)) % mod;
				}
			}
		printf("%lld\n", ans);
	}
	
	return 0;
}
