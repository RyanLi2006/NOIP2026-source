#include<bits/stdc++.h>
using namespace std;
//thinking&coding : 20min
inline long long gcd(long long a,long long b)
{
	if(b==0)return a;
	else return gcd(b,a%b);
}
inline long long solve(long long x,long long a,long long b)
{
	long long y=(x-(a%x));
	if(y==x)y=0;
	a+=y,b+=y;
	return (a/(gcd(a,b)))*b;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)
	{
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		long long x=b-a;
		long long temp=sqrtl(x);
		long long ans=(1LL<<60);
		for(int i=1;i<=temp;i++)
		{
			if(x%i==0)
			{
				long long hx=i;
				ans=min(ans,solve(hx,a,b));
				ans=min(ans,solve(x/hx,a,b));
			}
		}
		printf("%lld\n",ans);
	}
}
