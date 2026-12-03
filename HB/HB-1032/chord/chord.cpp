#include<bits/stdc++.h>
using namespace std;
long long a,b;
long long g(long long m)
{
	for(long long p=((b+m-1)/m)*m;p<=a*b;p+=m)
	{
		if((p-b+a)%m==0)
		{
			return (p-b+a)*p/m;
		}
	}
	return -1;
}
int main()
{
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout);
	long long c,t,m;
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a<b)swap(a,b);
		m=a-b;
		
		if(m==0)
		{
			printf("%lld\n",a);
		}
		else if(m==1)
		{
			printf("%lld\n",a*b);
		}
		else if(a%b==0)
		{
			printf("%lld\n",a);
		}
		else
		{
			int flag=1;
			for(int i=2;i<=sqrt(m);i++)
			{
				if(m%i==0)
				{
					flag=0;
					break;
				}
			}
			if(flag)
			{
				for(long long p=((b+m-1)/m)*m;p<=a*b;p+=m)
				{
					if((p-b+a)%m==0)
					{
						printf("%lld\n",p-b+a);
						break;
					}
				}
				continue;
			}
			long long minn=a*b;
			for(long long i=1;i<=m;i++)
			{
				if(m%i)continue;
				long long op=g(m/i);
				if(op!=-1)minn=min(minn,op);
			}
			printf("%lld\n",minn);
		}
	}
	return 0;
}
