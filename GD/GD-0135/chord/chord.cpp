#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,T;
ll a,b;
ll gcd(ll x,ll y)
{
	if(!y) return x;
	return gcd(y,x%y);
}
void slv()
{
	scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	if(a==b)
	{
		printf("%lld\n",a); return;
	}
	ll c=b-a; ll ans=(ll)a*b/gcd(a,b);
//	printf("ans=%lld\n",ans);
	ll sq=sqrt(c);
	for(ll i=1;i<=sq;i++)
	{
		if(c%i!=0) continue;
		if(i>=a)
		{
			ll tmp=(ll)i*(c+i)/gcd(i,c+i);
			ans=min(ans,tmp);
		}
		
		ll x=(ll)c/i;
		if(x>=a)
		{
			ll tmp=(ll)x*(c+x)/gcd(x,c+x);
			ans=min(ans,tmp);
		}
	}
//	printf("c=%lld\n",c);
	if(a>=c)
	{
		a=a+(c-a%c); b=a+c;
//		printf("%lld %lld\n",a,b);
		ans=min(ans,(ll)a*b/gcd(a,b));
	}
	
	printf("%lld\n",ans);
	return;
}
int main()
{
//	freopen("chord6.in","r",stdin);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--) slv();
	return 0;
}
