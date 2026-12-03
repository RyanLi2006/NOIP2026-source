#include<bits/stdc++.h>
using namespace std;
#define N 1000010

long long gcd(long long a,long long b)
{
	if(b==0)return a;
	return gcd(b,a%b);
}

int c,t,m;
long long a,b;
long long p[N];
long long ans;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		m=0;
		scanf("%lld%lld",&a,&b);
		ans=a*b/gcd(a,b);
		if(a<b)swap(a,b);
		if(a-b==1)
		{
			printf("%lld\n",ans);
			continue;
		}
		long long d=a-b;
		for(int i=1;i<=sqrt(d);i++)
		{
			if(d%i==0)
			{
				if(i*i==d)
				{
					p[++m]=i;
				}
				else
				{
					p[++m]=i;
					p[++m]=d/i;
				}
			}
		}
		for(int i=1;i<=m;i++)
		{
			long long mo=(a-1)%p[i]+1;
			long long ad=p[i]-mo;
			long long x=a+ad;
			long long y=b+ad;
			ans=min(ans,x*y/gcd(x,y));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
//freopen
Õ©Æ­
¿Õ±¯ÇÐÍËÒÛÁË 
*/

