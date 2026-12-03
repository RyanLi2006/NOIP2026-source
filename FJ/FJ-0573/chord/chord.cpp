#include<bits/stdc++.h>
using namespace std;
const long long inf=1e18+5;
int c,t;
long long a,b,cha;
int g;
long long ans;
void pri(long long d)
{
	long long x;
	long long e=sqrt(d);
	
	for(long long i=1;i<=e;i++)
	{
		if(d%i==0)
		{
			x=a%i;
			x=(i-x)%i;
			ans=min(ans,(a+x)*(b+x)/i);
			long long j=d/i;
			x=a%j;
			x=(j-x)%j;
			ans=min(ans,(a+x)*(b+x)/j);
		}
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("test.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		ans=inf;
		scanf("%lld%lld",&a,&b);
		if(a>b)
		{
			a^=b,b^=a,a^=b;
		}
		cha=b-a;
		if(cha==0)
		{
			printf("%lld\n",a);
			continue;
		}
		pri(cha);
		printf("%lld\n",ans);
	}
	return 0;
}
