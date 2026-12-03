#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a,ll b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}
ll solve(ll a,ll b,ll i)
{
	ll k1=a/i,k2=b/i;
	if(a%i)
	{
		k1++;
	}
	if(b%i)
	{
		k2++;
	}
	return k1*k2/gcd(k2,k1)*i;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		ll a,b;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(b-a==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		ll d=b-a;
		bool flag=true;
		for(ll i=2;i*i<=d;i++)
		{
			if(d%i==0)
			{
				flag=false;
				break;
			}
		}
		if(flag)
		{
			ll k1=a/d,k2=b/d;
			if(a%d)
			{
				k1++;
			}
			if(b%d)
			{
				k2++;
			}
			cout<<min(a*b,k1*k2*d)<<'\n';
			continue;
		}
		ll ans=a*b/gcd(b,a);
		for(ll i=1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				ans=min(ans,min(solve(a,b,i),solve(a,b,d/i)));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
