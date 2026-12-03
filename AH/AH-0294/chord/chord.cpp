#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T;
	long long a,b;
	scanf("%d%d",&T,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		b-=a;
		if(!b)printf("%lld\n",a);
		else if(a>=b)
		{
			long long t=(a-1)/b+1;
			printf("%lld\n",t*(t+1)*b);
		}
		else
		{
			long long f=b;
			if(a*a<b)
			{
				for(int i=1;i*i<=b;i++)
					if(b%i==0&&i>=a)
						{f=i;break;}
			}
			if(f==b)
			{
				for(int i=1;i*i<=b;i++)
					if(b%i==0&&b/i>=a)
						f=b/i;
			}
			printf("%lld\n",f+b);
		}
	}
	return 0;
}
