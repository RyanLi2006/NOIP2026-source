#include<bits/stdc++.h>
using namespace std;
int c,t,a[5020];
long long n,p,mod=1e9+7;
long long qp(long long b,long long p)
{
	long long r=1;
	while(p)
	{
		if(p&1)
		{
			r=b*r%mod;
		}
		r>>=1;
		b=b*b%mod;
	}
	return r;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;++i)
		{
			scanf("%d",&a[i]);
		}
		if(n==1)
		{
			if(!a[1])
			{
				++p;
			}
			printf("%lld\n",p%mod);
			continue;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}