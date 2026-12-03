#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll read()
{
	ll k=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		k=(k<<1)+(k<<3)+(c^48);
		c=getchar();
	}
	return k*f;
}
ll C,T,a,b;
ll gcd(ll a,ll b)
{
	if(b==0)return a;
	return gcd(b,a%b);
}
ll solve(ll k)
{
	ll p=b%k;if(p==0)p=k;
	ll q=k-p;
	ll now=(a+q)/gcd(a+q,b+q)*(b+q);
	return now;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	C=read();T=read();
	while(T--)
	{
		a=read();b=read();
		if(a>b)swap(a,b);
		if(a==b)
		{
			printf("%lld\n",b);
			continue;
		}
		if(b-a==1)
		{
			printf("%lld\n",a*b);
			continue;
		}
		ll ans=1e18;
		for(ll i=1; i*i<=(b-a); ++i)
		{
			if((b-a)%i==0)
			{
				ans=min(ans,solve(i));
				ans=min(ans,solve((b-a)/i));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}