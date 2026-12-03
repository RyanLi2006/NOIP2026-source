#include<cstdio>
#include<iostream>
#include<cmath>
using namespace std;
long long c,a,b,t;
long long f(long long iia,long long iib)
{
	while(iia%iib!=0)
	{
		long long r=iia%iib;
		iia=iib,iib=r;
	}
	return iib;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		long long ic=a-b;
		if(c>=16&&c<=18)
		{
			if(a%b!=0)
			{
				for(;ic<a;ic+=ic);
				long long ia=ic,ib=ic-a+b;
				printf("%lld\n",ia*ib/f(ia,ib));
			}
			else printf("%lld\n",a*b/f(a,b));
			continue;
		}
		else if(a==b)
			printf("%lld\n",a);
		else if(a-b==1)
			printf("%lld\n",a*b);
		else
		{
			long long ans=1e18;
			bool pd=0;
			for(long long i=2;i*i<=ic;i++)
			{
				if(ic%i==0)
				{	
					pd=1;
					if(a%b!=0)
					{
						long long ii=i;
						for(;ii<a;ii+=i); 
						long long ia=ii,ib=ii-a+b; //printf("%lld %lld %lld %lld %lld\n",a,i,ii,ia,ib);
						ans=min(ans,ia*ib/f(ia,ib)); //printf("%lld\n",ans);
					}
				}
			}
			if(a%b!=0)
			{
				for(;ic<a;ic+=ic);
				long long ia=ic,ib=ic-a+b;
				ans=min(ans,ia*ib/f(ia,ib));
			}
			else ans=min(ans,a*b/f(a,b));
			printf("%lld\n",ans);
		}
	}
	return 0;
}
