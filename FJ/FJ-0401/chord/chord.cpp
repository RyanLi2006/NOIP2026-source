#include<iostream>
#include<cstdio>
using namespace std;
typedef long long ll;
ll c,t;
ll gcd(ll x,ll y)
{
	if(y == 0) return x;
	return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		ll k = a*b/gcd(a,b);
		if(a == b||k == a)
		{
			cout<<a<<"\n";
			continue;
		}
		else if(k == b)
		{
			cout<<b<<"\n";
			continue;
		}
		if(a-b == 1||b-a == 1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		for(int i = 1;i <= abs(a-b);i++)
		{
			ll kt = (a+i)*(b+i)/gcd(a+i,b+i);
			if(kt < k) k = kt;
		}
		cout<<k<<"\n";
	}
	return 0;
}
