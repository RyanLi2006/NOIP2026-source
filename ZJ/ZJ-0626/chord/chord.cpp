#include <bits/stdc++.h>
#define ll long long 

using namespace std;

const int N=2e5+5;

ll a,b,u,v,ans;

ll lcm(ll x,ll y)
{
	ll gd=__gcd(x,y);
	return x*y/gd;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T,opt;cin>>opt>>T;
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		ans=lcm(a,b);
		ll c=b-a;
		if(c==0)
		{
			printf("%lld\n",a);
			continue;
		}
		for(ll i=1;i*i<=c;i++)
		{
			if(c%i) continue;
			ll t=i;
			u=a+(t-a%t),v=b+(t-b%t);
			ans=min(ans,lcm(u,v));
			t=c/i;
			u=a+(t-a%t),v=b+(t-b%t);
			ans=min(ans,lcm(u,v));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
