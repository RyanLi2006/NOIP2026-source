#include <cstdio>
inline long long my_min(long long a,long long b)
{
	return (a < b) ? a : b;
}
inline long long solve(long long a,long long b,long long g)
{
	long long x=(a+g-1)/g*g-a;
	return (a+x)*(b+x)/g;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a==b)
		{
			printf("%lld\n",a);
		}
		else
		{
			if(a>b)
			{
				long long t=a;a=b;b=t;
			}
			//a<b
			long long tmp=b-a;
			long long ans=a*b;
			for(long long i=1;i*i<=tmp;i++)
			{
				if(tmp%i==0)
				{
					ans=my_min(ans,solve(a,b,i));
					ans=my_min(ans,solve(a,b,tmp/i));
				}
			}
			printf("%lld\n",ans);
		}
	}
	fclose(stdin);fclose(stdout);
	return 0;
}
