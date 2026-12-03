#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int c,t,n,q;
long long a[500001];
long long x[500001];
long long ma[500001],qzh[500001];
long long b;
long long y,r;
int main()
{
	freopen("brave6.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c >= 15&&c <= 17)
	{
		while(t--)
		{
			scanf("%d%d",&n,&q);
			for(int i = 1;i <= n;i++)
			{
				scanf("%lld",&a[i]);
			}
			for(int i = 1;i <= n;i++)
			{
				scanf("%lld",&x[i]);
			}
			qzh[1] = a[1];
			ma[1] = a[1];
			for(int i = 2;i <= n;i++)
			{
				ma[i] = max(ma[i - 1],a[i] - qzh[i - 1]);
				qzh[i] = qzh[i - 1] + a[i];
			}
			while(q--)
			{
				scanf("%lld%lld%lld",&b,&y,&r);
				int len = upper_bound(x + 1,x + n + 1,y + r) - x - 1;
				int far = upper_bound(ma + 1,ma + n + 1,b) - ma - 1;
				len = min(len,far);
				printf("%lld%c",b + qzh[len],' ');
			}
			printf("\n");
		}
		return 0;
	}
	if(c >= 10&&c <= 12)
	{
		while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i = 1;i <= n;i++)
		{
			scanf("%lld",&a[i]);
			qzh[i] = qzh[i - 1] + a[i];
		}
		for(int i = 1;i <= n;i++)
		{
			scanf("%lld",&x[i]);
		}
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			int rig = lower_bound(x + 1,x + n + 1,y) - x;
			int lef = rig - 1;
			bool d = 1;//1为正，0为负 
			while(r > 0)
			{
				if(b >= 30) break;
				if(a[rig] > b&&a[lef] > b) break;
				if(d == 1)
				{
					if(rig > n) break;
					if(x[rig] - y > r) break;
					else
					{
						r -= x[rig] - y;
						y = x[rig];
					}
					if(b >= a[rig])
					{
						b += a[rig];
						rig++;
					}
					else d = 0;
				}
				if(d == 0)
				{
					if(lef < 1) break;
					if(y - x[lef] > r) break;
					else
					{
						r -= y - x[lef];
						y = x[lef];
					}
					if(b >= a[lef])
					{
						b += a[lef];
						lef--;
					}
					else d = 1;
				}
			}
			if(b >= 30)
			{
				if(d == 1)
				{
					int pos = upper_bound(x + 1,x + n + 1,y + r) - x - 1;
					b += qzh[pos] - qzh[rig - 1];
				}
				if(d == 0)
				{
					int pos = lower_bound(x + 1,x + n + 1,y - r) - x;
					b += qzh[lef] - qzh[pos - 1];
				}
			}
			printf("%lld%c",b,' ');
		}
		printf("\n");
	}
	return 0;
	} 
	while(t--)
	{
		scanf("%d%d",&n,&q);
		for(int i = 1;i <= n;i++)
		{
			scanf("%lld",&a[i]);
		}
		for(int i = 1;i <= n;i++)
		{
			scanf("%lld",&x[i]);
		}
		while(q--)
		{
			scanf("%lld%lld%lld",&b,&y,&r);
			int rig = lower_bound(x + 1,x + n + 1,y) - x;
			int lef = rig - 1;
			bool d = 1;//1为正，0为负 
			while(r > 0)
			{
				if(a[rig] > b&&a[lef] > b) break;
				if(d == 1)
				{
					if(rig > n) break;
					if(x[rig] - y > r) break;
					else
					{
						r -= x[rig] - y;
						y = x[rig];
					}
					if(b >= a[rig])
					{
						b += a[rig];
						rig++;
					}
					else d = 0;
				}
				if(d == 0)
				{
					if(lef < 1) break;
					if(y - x[lef] > r) break;
					else
					{
						r -= y - x[lef];
						y = x[lef];
					}
					if(b >= a[lef])
					{
						b += a[lef];
						lef--;
					}
					else d = 1;
				}
			}
			printf("%lld%c",b,' ');
		}
		printf("\n");
	}
}
