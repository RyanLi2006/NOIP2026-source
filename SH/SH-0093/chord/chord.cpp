#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b;
ll gcd(ll m,ll n)
{
	return n==0?m:gcd(n,m%n);
}
ll lcm(ll m,ll n)
{
	return m/gcd(m,n)*n;
}
void solve()
{
	cin>>a>>b;
	ll c=abs(a-b);
	ll minl=lcm(a,b);
	for(ll i=1;i*i<=c;i++)
	{
		if(c%i==0)
		{
			ll x=i-a%i;
			minl=min(minl,lcm(a+x,b+x));
//			cout<<i<<" "<<x<<" "<<a+x<<" "<<b+x<<" "<<lcm(a+x,b+x)<<"\n";
			x=c/i-a%(c/i);
			minl=min(minl,lcm(a+x,b+x));
//			cout<<c/i<<" "<<x<<" "<<a+x<<" "<<b+x<<" "<<lcm(a+x,b+x)<<"\n";
		}
	}
	cout<<minl<<"\n";
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
