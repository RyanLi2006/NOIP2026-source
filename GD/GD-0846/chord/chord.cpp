#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long p[1000006];
bool x[1000006];
int tot=0;
bool check(long long k)
{
	for(int i=1;i<=tot&&p[i]*p[i]<=k;i++)
	{
		if(k%p[i]==0)return false;
	}
	return true;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	p[0]=1;
	for(long long i=2;i*i<=1000000000;i++)
	{
		if(!x[i])
		{
			tot++;
			p[tot]=i;
			for(long long j=i*i;j*j<=1000000000;j+=i)
			{
				x[i]=true;
			}
			
		}
	}
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a==b)
		{
			printf("%lld\n",b);
			continue;
		}
		if(a>b)swap(a,b);
		if(b%a==0)
		{
			printf("%lld\n",b);
			continue;
		}
		if(b-a==1)
		{
			printf("%lld\n",a*b);
			continue;
		}
		if((16<=c&&c<=18)||check(b-a))
		{
			int k=(b-a)-(a)%(b-a);
			a+=k;b+=k;
			printf("%lld\n",a*b/__gcd(a,b));
			continue;
		}
		long long ans=1e18;
		for(int i=0;i<=tot;i++)
		{
			int k=p[i]-(a%p[i]);
			ans=min(ans,(a+k)*(b+k)/__gcd(a+k,b+k));
		}
		ans=min(ans,a*b/__gcd(a,b));
		int k=(b-a)-(a)%(b-a);
		ans=min(ans,(a+k)*(b+k)/__gcd(a+k,b+k));
		printf("%lld\n",ans);
	}
	return 0; 
}
