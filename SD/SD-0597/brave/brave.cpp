#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,next,way;//next:下一个魔物的编号  
struct muowu     //储存魔物信息 
{
    long long a,x,restart; 
    int zt;
}m[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for (int i=1;i<=t;i++)
	{
		scanf("%lld%lld",&n,&q);
		for (long long j=1;j<=n;j++)
		{
			scanf("%lld",&m[j].restart);
		}
		for (long long j=1;j<=n;j++)
		{
			scanf("%lld",&m[j].x);
		}
		for (long long k=1;k<=q;k++)
		{
			next=-1;
		    way=1;
			scanf("%lld%lld%lld",&b,&y,&r);
			for (long long j=1;j<=n;j++)
			{
				m[j].a=m[j].restart;
			}
			for (long long j=1;j<=n;j++)
		    {
		    	if(m[j].x>y)
		    	{
		    		next=j;
		    		break;
	    		}
	    	}
	    	if(next==-1) 
			{
				printf("%lld ",b);
				continue;
			}
	    	long long dlt=m[next].x-y;//下一段路程 
	    	while(r-dlt>=0&&next<=n)
	    	{
	    		if(next==0) break;
	    		if(m[next].zt>2) break;
				r-=dlt;
	    		y=m[next].x;
	    		if(b>=m[next].a)
	    		{
	    			b+=m[next].a;
	    			m[next].a=0;
		    		next+=way;
	    			dlt=(m[next].x-y)*way;
	    			continue;
	    		}
	     		way*=-1;
	     		m[next].zt++;
	    		next+=way;
	    		dlt=(m[next].x-y)*way;
	    	}
	    	printf("%lld ",b);
		}
		printf("\n");
	}
}
 
