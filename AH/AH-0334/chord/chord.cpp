#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
ll c,t,a,b;
bool prime(ll x)
{
	if(x<2)return false;
	for(ll i=2;i<=sqrt(x);i++)
	{
		if(x%i==0)return false;
	}
	return true;
}
ll check(ll a,ll b,ll k)
{
	ll x=ceil(b*1.0/k)*k-b;
	return (a+x)*(b+x)/__gcd(a+x,b+x);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t; 
	while(t--)
	{
		queue<ll>pq;
		ll ans=LLONG_MAX;
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll t=b-a;
		if(t==1)cout<<a*b<<"\n";
		else if(t==0)cout<<b<<"\n";
		else if(prime(t))
		{
			ll lcm1=a*b/__gcd(a,b);
			ll x=(b-a)*ceil(b*1.0/(b-a))-b;
			cout<<min(lcm1,(a+x)*(b+x)/__gcd(a+x,b+x))<<"\n";
		}
		else
		{
			pq.push(b-a);
			pq.push(1);
			for(ll i=2;i<=sqrt(b-a);i++)
			{
				if((b-a)%i==0)
				{
					pq.push(i);
					if(i!=sqrt(b-a)) pq.push((b-a)/i);
				}
			}
			ll idx;
			while(!pq.empty())
			{
				idx=pq.front();
				pq.pop();
				ans=min(ans,check(a,b,idx));
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
