#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ans=LONG_LONG_MAX;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		ans=LONG_LONG_MAX;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		/*if(b%(b-a)==0)
		{
			printf("%lld\n",(b/(b-a))*(a/(b-a))*(b-a));
			continue;
		}
		printf("%lld\n",min((b/(b-a)+1)*(a/(b-a)+1)*(b-a),a*b));*/
		long long k=b-a;
		for(long long i=1;i*i<=k;i++)
		{
			if(k%i==0)
			{
				ans=min(ans,((a-1)/i+1)*((b-1)/i+1)*i);
				ans=min(ans,((a-1)/(k/i)+1)*((b-1)/(k/i)+1)*(k/i));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
