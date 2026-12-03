#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll x,y;
ll gcd(ll a,ll b)
{
	if (b%a==0) return a;
	return gcd(b%a,a); 
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//init();
	cin>>c>>t;
	while(t--)
	{
		ll ans;
		cin>>x>>y;
		ans=x/gcd(x,y)*y;
		for (int i=1;i<=100000;i++)
		{
			if ((x+i)/gcd(x+i,y+i)*(y+i)<ans)
			{
				ans=(x+i)/gcd(x+i,y+i)*(y+i);
			}
		}
		for (int i=x;i>=x-100000;i--)
		{
			if ((x+i)/gcd(x+i,y+i)*(y+i)<ans)
			{
				ans=(x+i)/gcd(x+i,y+i)*(y+i);
			}
		}
		ll d=abs(x-y);
		for (ll i=2;i*i<=d;i++)
		{
			if (d%i==0)
			{
				ll now=i-x%i;
				ans=min(ans,(x+now)/gcd(x+now,y+now)*(y+now));
				now=d/i-x%(d/i);
				ans=min(ans,(x+now)/gcd(x+now,y+now)*(y+now));
			} 
		}
		cout<<ans<<"\n";
	}
	return 0;
}
