#include <bits/stdc++.h>
using namespace std;
long long T,id,a,b,c,ans,mi;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&id,&T);
	while(T--)
		{
			scanf("%lld%lld",&a,&b);
			if(a>b)swap(a,b);
			c=b-a;
			if(c==0)
				{
					printf("%lld\n",b);
					continue;
				}
			if(c==1||a==1)
				{
					ans=a*b;
					printf("%lld\n",ans);
					continue;
				}
			if(c<a)
				{
					long long d=a%c,e=c-d;
					if(d==0)e=0;
					a+=e,b+=e;
					printf("%lld\n",a*b/c);
					continue;
				}
			if(c==a)
				{
					printf("%lld\n",b);
					continue;
				}
					mi=c-a;
					for(long long i=2;i<=sqrtl(c);i++)
						if(c%i==0)
							{
								if(i>=a)mi=min(mi,i-a);
									else if((c/i)>=a)mi=min(mi,(c/i)-a);
							}
					printf("%lld\n",b+mi);
		}
	return 0;
}
