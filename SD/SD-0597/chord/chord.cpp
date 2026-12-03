#include <bits/stdc++.h> 
using namespace std;
long long c,t,x,y,a;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for (int i=1;i<=t;i++)
	{
		scanf("%lld%lld",&x,&y);
		if(c==10||c==11||c==12) 
		{
			printf("%lld\n",x*y);
			continue;
		}
		if(x<y) 
		{
			long long x1=x;
			x=y;
			y=x1;
		}
		if(x==y||x%y==0) 
		{
			printf("%lld\n",x);
			continue;
		}
		if(x-y>y) 
		{
			if(c==16||c==17||c==18) 
			{
				printf("%lld\n",(x-y)*2);
				continue;
			}
			
			for (int i=1;i<=x-y;i++)
			{
				int zt=0;
				if((x-y)%(y+i)==0)
				{
					printf("%lld\n",x+i);
					break;
				}
			}
			continue;
		}
		long long dlt=x-y,chg=0;
		if(y%dlt!=0)
		{
			chg=dlt*(y/dlt+1)-y;
		}
		y+=chg;
		x+=chg;
		x/=dlt;
		printf("%lld\n",x*y);
	}
}
