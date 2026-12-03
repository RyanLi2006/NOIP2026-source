#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a,b;
ll gcd(ll a,ll b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b)
{
	ll num=a*b/gcd(a,b);
	return num;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		ll k=b-a;
		ll ans=lcm(a,b);
		ll m=0,x=0;
		for(int i=1;i*i<=k;i++)
		{
			if(k%i==0)
			{
				m=i;
				x=((a%m==0?a/m:a/m+1))*m-a;
				ans=min(ans,lcm(a+x,b+x));
				m=k/i;
				x=((a%m==0?a/m:a/m+1))*m-a;
				ans=min(ans,lcm(a+x,b+x));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
