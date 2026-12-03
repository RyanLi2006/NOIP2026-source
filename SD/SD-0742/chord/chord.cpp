#include<bits/stdc++.h>
using namespace std;
long long p[110],tp=0;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int uu,T;
	long long a,b,c;
	scanf("%d%d",&uu,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b)
		{
			swap(a,b);
		}
		c=b-a;
		if(c==0)
		{
			printf("%lld\n",b);
			continue;
		}
		if(c==1)
		{
			printf("%lld\n",a*b);
			continue;
		}
		if(a<=c)
		{
			tp=0;
			for(long long i=sqrt(c);i>0;i--)
			{
				if(c%i==0)
				{
					tp++;
					p[tp]=i;
					tp++;
					p[tp]=c/i;
				}
			}
			sort(p+1,p+tp+1);
			int y=lower_bound(p+1,p+tp+1,a)-p;
			b+=p[y]-a;
			printf("%lld\n",b);
		}
		else
		{
			long long q=c-(a%c);
			q%=c;
			a+=q;
			b+=q;
			a/=c;
			b/=c;
			printf("%lld\n",a*b*c);
		}
	}
	return 0;
}
