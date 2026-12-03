#include <bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int testcase,T;
	scanf("%d%d",&testcase,&T);
	while(T--)
	{
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a>b)
		{
			swap(a,b);
		}
		long long d=b-a,as=1ll*a*b;
		//cerr<<"D="<<d<<"\n";
		for(int i=1;i<=d/i;i++)
		{
			if(d%i==0)
			{
				long long rem=a%i;
				long long x=a+(i-rem)%i,y=b+(i-rem)%i;
				//cerr<<"? "<<i<<" "<<x<<" "<<y<<" "<<rem<<"\n";
				as=min(as,1ll*x/i*y);
				long long j=d/i;
				rem=a%j;
				x=a+(j-rem)%j;
				y=b+(j-rem)%j;
				//cerr<<"? "<<j<<" "<<x<<" "<<y<<" "<<rem<<"\n";
				as=min(as,1ll*x/j*y);
			}
		}
		printf("%lld\n",as);
	}
	return 0;
}
