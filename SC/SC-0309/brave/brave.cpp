#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 10, INF = 1e18;
int c, t;
int n, q;
int a[N], x[N], A[N];

void Solve()
{
	scanf("%lld%lld", &n, &q);
	for(int i = 1; i <= n; i ++)
	{
		scanf("%lld", &a[i]);
	}
	for(int i = 1; i <= n; i ++)
	{
		scanf("%lld", &x[i]);
	}
	while(q --)
	{
		int b, y, r, op = 1, cnt = n;
		scanf("%lld%lld%lld", &b, &y, &r);
		for(int i = 1; i <= n; i ++) A[i] = a[i];
		while(true)
		{
			if(cnt <= 0) break;
			if(op == 1)
			{
				int pos = upper_bound(x + 1, x + 1 + n, y) - x;
				if(x[pos] - y > r)
				{
					break;
				}
				else if(x[pos] - y == r)
				{
					if(b >= A[pos]) b += A[pos];
					break;
				}
				else
				{
					if(b >= A[pos])
					{
						r -= (x[pos] - y);
						b += A[pos];
						y = x[pos];
						if(A[pos] != 0) cnt --;
						A[pos] = 0;
					}
					else
					{
						r -= (x[pos] - y);
						y = x[pos];
						op = -1;
					}
					if(pos == n)
					{
						op = -1;
					}
				}
			}
			else
			{
				int pos = lower_bound(x + 1, x + 1 + n, y) - x;
				if(pos != 1) pos --;
				else break;
				if(y - x[pos] > r)
				{
					break;
				}
				else if(y - x[pos] == r)
				{
					if(b >= A[pos]) b += A[pos];
					break;
				}
				else
				{
					if(b >= A[pos])
					{
						r -= (y - x[pos]);
						b += A[pos];
						y = x[pos];
						if(A[pos] != 0) cnt --;
						A[pos] = 0;
					}
					else
					{
						r -= (y - x[pos]);
						y = x[pos];
						op = 1;
					}
					if(pos == 1)
					{
						op = 1;
					}
				}
			}
		}
		printf("%lld ", b);
	}
	puts("");
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t --)
	{
		Solve();
	}
	return 0;
}