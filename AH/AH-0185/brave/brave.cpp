#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,pos,tim;
queue<long long> res;
bool fx;
struct mob{
	long long a,x,lab = 0;
	bool live = true;
}a[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1;i <= n;i++)
		{
			scanf("%lld",&a[i].a);
		}
		for (int i = 1;i <= n;i++)
		{
			scanf("%lld",&a[i].x);
		}
		for (int i = 1;i <= q;i++)
		{
			while (!res.empty())
			{
				a[res.front()].live = true;
				a[res.front()].lab = INT_MIN;
				res.pop();
			}
			scanf("%lld%lld%lld",&b,&y,&r);
			pos = INT_MAX;
			for (int j = 1;j <= n;j++)
			{
				if (a[j].x >= y)
				{
					pos = j;
					break;
				}
			}
			if (pos == INT_MAX)
			{
				cout << b << " ";
				continue;
			}
			tim = 0,fx = true;
			pos--;
			while (tim <= r)
			{
				if (fx)
				{
					pos++;
					while (pos != n + 1 && !a[pos].live)
					{
						pos++;
					}
					if (pos == n + 1)
					{
						break;
					}
				}
				else
				{
					pos--;
					while (pos != 0 && !a[pos].live)
					{
						pos--;
					}
					if (pos == 0)
					{
						break;
					}
				}
				tim += abs(y - a[pos].x);
				if (tim > r)
				{
					break;
				}
				y = a[pos].x;
				if (b >= a[pos].a)
				{
					b += a[pos].a;
					a[pos].live = false;
					res.push(pos);
				}
				else
				{
					if (a[pos].lab == b)
					{
						break;
					}
					fx = !fx;
					a[pos].lab = b;
					res.push(pos);
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
}
