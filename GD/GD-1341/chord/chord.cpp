#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,a,b,ans=0;
ll gcd(ll x,ll y)
{
	if(y==0) return x;
	return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b)
		{
			ll tmp=a;
			a=b;b=tmp;
		}
		if(b-a==1)
		{
			printf("%lld\n",a*b);
			continue;
		}
		if(b%a==0)
		{
			printf("%lld\n",b);
			continue;
		}
		ans=1e18;
		if(a<=1000&&b<=1000)
		{
			for(ll x=0;x<=a*b-a;x++) ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
			printf("%lld\n",ans);
			continue;
		}
		for(ll i=1;i<=sqrt(b-a);i++)
		{
			if((b-a)%i==0)
			{
				ll tmp1=(b-a)/i;
				if(tmp1-a>=0) ans=min(ans,tmp1-a);
				if(i-a>=0) ans=min(ans,i-a);
			}
		}
		if(ans!=1e18) printf("%lld\n",(b+ans)/gcd(a+ans,b+ans)*(a+ans));
		else printf("%lld\n",a/gcd(a,b)*b);
	}
	return 0;
}
