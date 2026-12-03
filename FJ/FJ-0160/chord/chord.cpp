#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,c,t,cnt;
ll solve(ll m,ll p)
{
	ll sq=ceil(sqrt(m));
	if(p*p<=m)
	{
		for(ll i=p;i<=sq;++i)
		{
		//	++cnt;
			if(m%i!=0)
				continue;
			return i-p;
		}
	}
	for(ll i=sq;i>=1;--i)
	{
		//++cnt;
		if(m%i!=0)
			continue;
		if(m/i<p)
			continue;
		return m/i-p;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	//cnt=0;
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b)
			swap(a,b);
		if(b%a==0)
		{
			printf("%lld\n",b);
			continue;
		}
		ll d=b-a;
		if(a%d==0||d%a==0)
		{
			printf("%lld\n",a*b/__gcd(a,b));
			continue;
		}
		ll pls=0;
		if(a>d)
			pls=(a/d+1)*d-a;
		else 
			pls=solve(d,a);
		a+=pls;b+=pls;
		printf("%lld\n",a*b/__gcd(a,b));
	}
	//printf("cnt=%lld\n",cnt);
	return 0;
} 
