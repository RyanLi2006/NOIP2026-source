#include<bits/stdc++.h>
using namespace std;
long long a,b,k,cnt1=0,cnt2=0,j=0,ans=1e18;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long C,T;
	scanf("%lld%lld",&C,&T);
	while(T--)
	{
		ans=1e18;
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
		k=b-a;
		long long sum=0;
		for(long long i=1;i*i<=k;i++)
		{
			if(k%i==0)
			{
				j=k/i;
				if(a%i>0)
				{
					cnt1=(a/i)*i+i;
				}
				else
				{
					cnt1=a;
				}
				if(b%i>0)
				{
					cnt2=(b/i)*i+i;
				}
				else
				{
					cnt2=b;
				}
				sum=cnt1*cnt2/i;
				ans=min(ans,sum);
				if(a%j>0)
				{
					cnt1=(a/j)*j+j;
				}
				else
				{
					cnt1=a;
				}
				if(b%j>0)
				{
					cnt2=(b/j)*j+j;
				}
				else
				{
					cnt2=b;
				}
				sum=cnt1*cnt2/j;
				ans=min(ans,sum);
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
