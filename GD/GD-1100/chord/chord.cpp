#include<cstdio>
#include<algorithm>
using namespace std;
#define int long long
int gcd(int a,int b)
{
	return !b?a:gcd(b,a%b);
}
int lcm(int a,int b)
{
	return a*b/gcd(a,b);
}
void solve()
{
	int a,b;
	scanf("%lld%lld",&a,&b);
	if(a==b)
	{
		printf("%lld\n",a);
		return;
	}
	if(a>b)
	{
		swap(a,b);
	}
	if(b<2*a)
	{
		int d=b-a;
		int t=(a+d-1)/d*d;
		printf("%lld\n",lcm(t,t-a+b));
		return;
	}
	int d=b-a;
	int ans=1e18,ansa=0,ansb=0;
	for(int k=b/a;b>=2;k--)
	{
		if((b-k*a)%(k-1)==0)
		{
			ans=b+(b-k*a)/(k-1);
			break;
		}
	}
	printf("%lld\n",ans);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int Tid,T;
	scanf("%lld%lld",&Tid,&T);
	while(T--)
	{
		solve();
	}
	return 0;
}
