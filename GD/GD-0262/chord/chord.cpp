#include<cstdio>
#include<algorithm>
#include<iostream>
#define ull unsigned long long
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	ull a,b,d,ans;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%llu%llu",&a,&b);
		if(a>b) swap(a,b);
		if(a==b||!(b%a))
		{
			printf("%llu\n",b);
			continue;
		}
		if(a+1==b)
		{
			printf("%llu\n",a*b);
			continue;
		}
		d=b-a;
		ans=a*b/__gcd(a,b);
		for(ull i=1;i*i<=d;i++)
			if(!(d%i))
			{
				ull u=i;
				if(u>=a) ans=min(ans,u/__gcd(u,b+u-a)*(b+u-a));
				else
				{
					u=(a+u-1)/u*u;
					ans=min(ans,u/__gcd(u,b+u-a)*(b+u-a));
				}
				u=d/i;
				if(u>=a) ans=min(ans,u/__gcd(u,b+u-a)*(b+u-a));
				else
				{
					u=(a+u-1)/u*u;
					ans=min(ans,u/__gcd(u,b+u-a)*(b+u-a));
				}
			}
		printf("%llu\n",ans);
	}
	return 0;
}
