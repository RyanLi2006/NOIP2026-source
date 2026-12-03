#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF = 0x3f3f3f3f;
const int N = 5e6 + 10;
int C, T;
int n, q;
int a[N], x[N];
int bp[N];
int maxf[N], maxp[N];
int cnt;
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C >> T;
	while(T--)
	{
		memset(bp, 0, sizeof(bp));
		memset(maxf, 0, sizeof(maxf));
		memset(maxp, 0, sizeof(maxp));
		scanf("%lld", &n);
		scanf("%lld", &q);
		for(int i = 1;i <= n;i ++) scanf("%lld", &a[i]);
		for(int i = 1;i <= n;i ++) scanf("%lld", &x[i]);
		for(int i = 1;i <= n;i ++)
		{
			maxp[i] = max(a[i], maxp[i - 1]);
			bp[i] = bp[i - 1] + a[i];
		}
		for(int i = n;i >= 1;i --)
		{
			maxf[i] = max(a[i], maxf[i + 1]);
		}
		while(q--)
		{
			int b = 0, y = 0, r = 0;
			scanf("%lld", &b);
			scanf("%lld", &y);
			scanf("%lld", &r);
			int f = lower_bound(x + 1, x + n + 1, y) - x;
			int p = f - 1;
			bool dir = 1;
			r -= x[f] - y;
			while(r >= 0)
			{
				if(f > n && p < 1) break;
				if(f > n && dir) break;
				if(p < 1 && !dir) break;
				if(b < a[p] && b < a[f]) break;
				if(dir)
				{
					if(b >= a[f] && r >= 0)
					{
						if(b + a[f] >= maxf[f])
						{
							if(r >= x[n] - x[f])
							{
								b += bp[n] - bp[f - 1];
								break;
							}
							else
							{
								int en = upper_bound(x + 1, x + n + 1, x[f] + r) - x;
								en --;
								b += bp[en] - bp[f - 1];
								break;
							}
						}
						b += a[f];
						r -= x[f + 1] - x[f];
						f ++;
					}
					else
					{
						dir = (dir ^ 1);
						r -= x[f] - x[p];
					}
				}
				else
				{
					if(b >= a[p] && r >= 0)
					{
						if(b + a[p] >= maxp[p])
						{
							if(r >= x[p] - x[1])
							{
								b += bp[p];
								break;
							}
							else
							{
								int en = lower_bound(x + 1, x + n + 1, x[p] - r) - x;
								b += bp[p] - bp[en - 1];
								break;
							}
						}
						b += a[p];
						r -= x[p] - x[p - 1];
						p --;
					}
					else
					{
						dir = (dir ^ 1);
						r -= x[f] - x[p];
					}
				}
				
			}
			printf("%lld ",b);
		}
		cout << endl;
		
	}
	return 0;
}

