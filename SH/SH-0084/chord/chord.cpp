#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long ll;
int c,t;
ll a,b;
namespace s1
{
	ll solve(ll a,ll b)
	{
		int ans=1ll*a*b/__gcd(a,b);
		for(int i=1;max(a,b)+i<=a*b;i++)
		{
			if(1ll*(a+i)*(b+i)/__gcd(a+i,b+i)<ans)
			{
				ans=1ll*(a+i)*(b+i)/__gcd(a+i,b+i);
			}
		}
		return ans;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		scanf("%lld %lld",&a,&b);
		if(b<a)swap(a,b);
		ll d=b-a;
		if(d==0)
		{
			printf("%lld\n",a);
			continue;
		}
		if(d==1)
		{
			printf("%lld\n",a*b);
			continue;
		}
		if(a>d)
		{
			ll x=(((a-1)/d)+1)*d;
			ll y=(((a-1)/d)+1)*d+d;
			printf("%lld\n",x*y/__gcd(x,y));
			continue;
		}
		if(a*a<=d)
		{
			bool flag=0;
			for(ll i=a;i*i<=d;i++)
			{
				if(d%i==0)
				{
					flag=1;
					printf("%lld\n",i*(i+d)/__gcd(i,i+d));
					break;
				}
			}
			if(!flag)
			{
				printf("%lld\n",2*d);	
			}	
		}
		if(a*a>d)
		{
			bool flag=0;
			for(ll i=sqrt(a);i>=1;i--)
			{
				if(d%i==0&&d/i>=a)
				{
					flag=1;
					printf("%lld\n",d/i*(d/i+d)/__gcd(d/i,d/i+d));
					break;
				}
			}
			if(!flag)
			{
				printf("%lld\n",2*d);
			}
		}
	}
	return 0;
 } 

