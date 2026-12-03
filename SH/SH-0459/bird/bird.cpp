#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL mod = 1e9 + 7;
const int N = 5009;
int cc, t, n, q, a[N];
bool st[120000];
LL qp(LL x, LL c)
{
	LL res = 1;
	while (c)
	{
		if (c & 1)
			res = res * x % mod;
		x = x * x % mod;
		c >>= 1;
	}
	return res;
}
int b[10], c[10];
int ch(int* a)
{
	int res = 0;
	for (int i = 1; i <= n; i++)
		res = res * (n + 1) + a[i];
	return res;
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &cc, &t);
    if (cc <= 2)
    {
    	while (t--)
    	{
    		LL res = 0;
    		scanf("%d%d", &n, &q);
			for (int i = 1; i <= n; i++)	
				scanf("%d", &a[i]);
			memset(st, 0, sizeof(st));
			int s = ch(a);
			st[s] = 1;
			queue<int> Q;
			Q.push(s);
			while (!Q.empty())
			{
				int u = Q.front();
				Q.pop();	
				for (int i = n; i >= 1; i--)
				{
					b[i] = u % (n + 1);
					u /= n + 1;
				}
				for (int i = 1; i <= n; i++)
				{
					for (int j = 1; j <= n; j++)
						c[j] = b[j];
					for (int j = i; j >= 1; j--)
					{
						c[j] = i;
						int s = ch(c);
						if (!st[s])
						{
							st[s] = 1;
							Q.push(s);
						}
						for (int k = i + 1; k <= n; k++)
						{
							c[k] = i;
							s = ch(c);
							if (!st[s])
							{
								st[s] = 1;
								Q.push(s);
							}
						} 
						for (int k = i + 1; k <= n; k++)
							c[k] = b[k];
					} 
				}
			} 
			for (int i = 0; i <= qp(n + 1, n); i++)
			{
				if (!st[i])
					continue;
				int cnt = 0, j = i;
				while (j)
				{
					cnt += j % (n + 1);
					j /= n + 1;
				}
				res = (res + qp(q, cnt)) % mod;
			}
			printf("%lld\n", res);
		}
		return 0;
	}
    return 0;
}
