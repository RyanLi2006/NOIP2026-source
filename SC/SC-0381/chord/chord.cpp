#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b;
bool jhy(ll x)
{
	if(x<2)return 0;
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)return 0;
	}
	return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(abs(a-b)==__gcd(a,b))
		{
			cout<<a*b/__gcd(a,b)<<'\n';
			continue;
		}
		ll d=abs(a-b),ma=max(a,b),mi=min(a,b);
		ll s=(ma+d-1)/d*d;
		for(ll i=2;i*i<=d;i++)
		{
			if(d%i!=0)continue;
			ll x=d/i;
			if(x<mi)break;
			s=min(s,(ma+x-1)/x*x);
		}
		cout<<s<<'\n';
	}
	return 0;
}