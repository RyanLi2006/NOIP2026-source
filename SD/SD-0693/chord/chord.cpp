#include<bits/stdc++.h>
#define N 500005
using namespace std;
long long p[N];
int cnt;
long long solve(long long a,long long b)
{
	if(a==b)	return a;
	if(a>b)	swap(a,b);
	if(a==1)	return b;
	long long k=b-a;
	long long d=a/k;
	if(a>k)
	{
		if(a%k==0)	return d*(d+1)*k;
		return (d+1)*(d+2)*k;
	}
	cnt=0;
	for(long long i=1;i*i<=k;i++)
	{
		if(k%i==0)
		{
			p[++cnt]=i;
			if(k/i!=i)	p[++cnt]=k/i;
		}
	}
	sort(p+1,p+cnt+1);
	for(int i=1;i<=cnt;i++)
	{
		if(p[i]>=a)
		{
			return p[i]+k;
		}
	}
	return -1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		long long a,b;
		scanf("%lld%lld",&a,&b);
		printf("%lld\n",solve(a,b));
	}
	return 0;
}
