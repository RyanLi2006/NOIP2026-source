#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cmath>
using namespace std;
long long c,t,n,q,a[500010],x[500010];
bool v[100010];
int f(long long x,long long fac)
{
	for (int i=x+fac;i>=1&&i<=n;i+=fac)
	{
		if (v[i])continue;
		return i;
	}
	if (fac==1)return 0;
	else return n+1;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&q);
		for (int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for (int i=1;i<=n;i++)scanf("%lld",&x[i]);
		while(q--)
		{
			long long b,y,r,att=0,tim=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			for (int i=1;i<=n;i++)v[i]=0;
			long long fac=1,pos=lower_bound(x+1,x+n+1,y)-x;
			//cout<<b<<' '<<pos<<' '<<tim<<endl;
			if (pos==n+1)
			{
				if (q!=0)printf("%lld ",b);
				else printf("%lld",b);
				continue;
			}
			tim=abs(x[pos]-y);
			bool flag=1,c=1;
			while(1)
			{
				long long now=f(pos,fac);
				if (c)now=pos,c=0;
				//cout<<now<<endl;
				tim+=abs(x[now]-x[pos]);
				pos=now;
				if (pos==n+1||pos==0||tim>r)break;
				if (b<a[pos])
				{
					if (flag)fac=-fac,flag=0;
					else break;
				}
				else flag=1,v[pos]=1,b+=a[pos];
				//cout<<b<<' '<<pos<<' '<<tim<<endl;
			}
			if (q!=0)printf("%lld ",b);
			else printf("%lld",b);
		}
		printf("\n");
	}
	return 0;
}
