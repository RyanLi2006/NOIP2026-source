#include<bits/stdc++.h>
#define ll long long 
using namespace std;

ll c,T;
ll a,b,d;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		ll ans=1e18,cnt;
		cin>>a>>b;
		if(a>b) swap(a,b);
		d=abs(a-b);
		if(d==0)
		{
			cout<<a<<"\n";
			continue;
		}
		cnt=__gcd(a,b);
		ans=min(ans,a*b/cnt);
		for(int i=2;i*i<=d;i++)
		{
			if(d%i==0)
			{
				if(d/i-a>=0)
				{
					ll x=d/i-a;
					ll ta=a+x,tb=b+x;
					cnt=__gcd(ta,tb);
					ans=min(ans,ta*tb/cnt);
				}
				if(i-a>=0)
				{
					ll x=i-a;
					ll ta=a+x,tb=b+x;
					cnt=__gcd(ta,tb);
					ans=min(ans,ta*tb/cnt);
				}
				if(d/i-b>=0)
				{
					ll x=d/i-b;
					ll ta=a+x,tb=b+x;
					cnt=__gcd(ta,tb);
					ans=min(ans,ta*tb/cnt);
				}
				if(i-b>=0)
				{
					ll x=i-b;
					ll ta=a+x,tb=b+x;
					cnt=__gcd(ta,tb);
					ans=min(ans,ta*tb/cnt);
				}
			}
		}
		ll x=((a/d)+1)*d-a;
		ll ta,tb;
		ta=a+x,tb=b+x;
		cnt=__gcd(ta,tb);
		ans=min(ans,ta*tb/cnt);
		
		x=((b/d)+1)*d-b;
		ta=a+x,tb=b+x;
		cnt=__gcd(ta,tb);
		ans=min(ans,ta*tb/cnt);
		
		cout<<ans<<"\n";
	}
	return 0;
} 
