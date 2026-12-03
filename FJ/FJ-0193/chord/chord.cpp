#include<bits/stdc++.h>
using namespace std;
long long f(long long a,long long b)
{
	if(a%b==0)
		return b;
	return f(b,a%b);
}
long long d[10000];
bool v[1000000];
long long js(long long a,long long b,long long m)
{
	if(b%m==0)
		return a*b/m;
	long long x=m-b%m;
	return (a+x)*(b+x)/m;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,n,a,b,t=1;
	scanf("%lld%lld",&c,&n);
	d[1]=1;
	for(int i=2;i<100000;i++)
	{
		if(v[i]==0)
			d[++t]=i;
		for(int j=2;j<=t;j++)
		{
			if(d[j]*i>100000)
       			break;
			v[d[j]*i]=1;
			if(i%d[j]==0)
				break;
		}
	}
	long long ans;
	while(n--)
	{
		ans=0;
		scanf("%lld%lld",&a,&b);
		if(b>a)
			swap(a,b);
		if(a%b==0)
		{
			printf("%lld\n",a);
			continue;
		}
		c=a-b;
		long long qc=sqrt(c);
		for(int i=1;d[i]<=qc;i++)
			if(c%d[i]==0)
			{
				if(ans==0)
					ans=js(a,b,d[i]);
				ans=min(ans,js(a,b,d[i]));
				ans=min(ans,js(a,b,c/d[i]));
			}
		printf("%lld\n",ans);
	}
	return 0;
}
