#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c,T;cin>>c>>T;
	while(T--)
	{
		ll a,b;cin>>a>>b;
		if(a>b)
		swap(a,b);
		ll cha=b-a,ans=(a*b)/__gcd(a,b);
		for(ll i=1;i*i<=cha;i++)
		{
			if(cha%i==0)
			{
				ll j=cha/i;
				if(j>=a&&(b+j-a)<ans)
				{
					ans=b+j-a;
				}
				if(i>=a&&(b+i-a)<ans)
				ans=b+i-a; 
			}
		}
		ll r;
		if(cha!=0) 
		r=a/cha;
		if(cha!=0)
		for(ll i=r;cha*i<=b;i++)
		{
			if(cha*i<a)
			continue;
			ll l=cha*i,p=b-a+cha*i;
			ans=min(ans,(l*p)/__gcd(l,p));
		}
		cout<<ans<<'\n';
	}
	return 0;
 } 
