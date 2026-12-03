#include<bits/stdc++.h>
using namespace std;
long long mo=1000000006;
long long q[100];
int a[5000];                                      
long long f[5000];
long long pf(long long k)
{
	long long ans=1,t=1;
	while(k)
	{
		if(k&1)
			ans=(ans*q[t++])%mo;
		k>>=1;
	}
	return ans;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,tt,n;
	long long sum;
	scanf("%d%d",&c,&tt);
	while(tt--)
	{
		sum=0;
		scanf("%d%lld",&n,&q[1]);
		for(int i=2;i<=30;i++)
			q[i]=(q[i-1]*q[i-1])%mo;
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			sum+=a[i];
		}
		printf("%lld",pf(sum));
	}
	return 0;
}
