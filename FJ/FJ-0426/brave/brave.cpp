#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[100010],x[100010];
queue<long long> qq;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for(long long i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		for(long long i=1;i<=n;i++)
			scanf("%lld",&x[i]);
		for(long long i=1;i<=q;i++)
		{
			long long b,y,r;
			bool tu=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			while(r--)
			{
				for(long long i=1;i<=n;i++)
				{
					if(y==x[i])
					{
						if(b>a[i]||b==a[i])
						{
							b+=a[i];
						}
						else
						{
							tu=(tu==0?1:0);
						}
						//cout<<y<<" ";
						break;
					}
				}
				if(tu==0)
					y++;
				else
					y--;
				if(y>x[n]||y<x[1])
					break;
			}
			for(long long i=1;i<=n;i++)
			{
				if(y==x[i])
				{
					if(b>a[i]||b==a[i])
						b+=a[i];
					break;
				}
			}
			qq.push(b);
		}
		while(!qq.empty())
		{
			long long m=qq.front();
			qq.pop();
			printf("%lld ",m);
		}
		printf("\n");
	}
	return 0;
}
