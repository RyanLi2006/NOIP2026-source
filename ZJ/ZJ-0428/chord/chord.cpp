#include<bits/stdc++.h>
using namespace std;
long long read()
{
	char c=getchar();
	while(!isdigit(c))
	{
		c=getchar();
	}
	long long val=0;
	while(isdigit(c))
	{
		val=(val<<3)+(val<<1)+(c^48);
		c=getchar();
	}
	return val;
}
int c,T;
long long a,b;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		a=read(),b=read();
		if(a>b)
		{
			swap(a,b);
		}
		long long k=b-a;
		if(a<=k)
		{
			long long cnt=sqrt(k)+1;
			long long ans=0x3f3f3f3f3f3f3f3f;
			for(int i=1;i<=cnt;i++)
			{
				if(k%i==0)
				{
					long long p=i;
					if(p>=a)
					{
						long long x=p-a;
						ans=min(ans,b+x);
					}
					p=k/i;
					if(p>=a)
					{
						long long x=p-a;
						ans=min(ans,b+x);
					}
				}	
			}
			printf("%lld\n",ans);
			continue;
		}
		else if(k==0)
		{
			printf("%lld\n",a);
			continue; 
		}
		else
		{
			long long p=(a/k)+1-(a%k==0);
			long long x=p*k-a;
			printf("%lld\n",p*(b+x));
			continue;
		}
	}
	return 0;
}
