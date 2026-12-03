#include<iostream>
#include<cstdio>

using namespace std;

long long gcd(long long a,long long b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}

void solve()
{
	long long a,b;
	scanf("%lld%lld",&a,&b);
	long long ans=a*b/gcd(a,b);
	long long g=gcd(a,b);
	a/=g,b/=g;
	long long d=max(a-b,b-a);
//	cout<<d<<endl;
	for(long long i=1;i*i<=d;i++)
	{
		if(d%i==0)
		{
//			cout<<i<<endl;
			long long t=i;
			ans=min(ans,(a/t+(a%t==0?0:1))*(b/t+(b%t==0?0:1))*t*g);
			t=d/i;
			ans=min(ans,(a/t+(a%t==0?0:1))*(b/t+(b%t==0?0:1))*t*g);
		}
	}
	printf("%lld\n",ans);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		solve();
	}
	return 0;
}