#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T;
ll a,b;
ll ans=0;
void sol()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	if(a<b) swap(a,b);
	ll p=a-b;
	ans=a/__gcd(a,b)*b;
	if(p>b)
	{
		for(ll i=1;i*i<=p;++i)
		{
			if(p%i==0)
			{
				if(b<i)
				{
					ans=min(ans,(a+i-b)/__gcd(a+i-b,i)*i);
				}
				if(b<p/i)
				{
					ans=min(ans,(a+p/i-b)/__gcd(a+p/i-b,p/i)*(p/i));
				}
			}
		}
	}
	else
	{
		for(ll i=1;i*i<=p;++i)
		{
			if(p%i==0)
			{
				ll k=(b+i-1)/i*i-b;
				ans=min(ans,(a+k)/__gcd(a+k,b+k)*(b+k));
				k=(b+p/i-1)/(p/i)*(p/i)-b;
				ans=min(ans,(a+k)/__gcd(a+k,b+k)*(b+k));
			}
		}
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		sol();
	}
	return 0;
}
