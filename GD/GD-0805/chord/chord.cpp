#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

inline bool ip(ll x)
{
	if(x<=2)
		return 1;
	for(ll i=2;i*i<=x;i++)
		if(x%i==0)
			return 0;
	return 1;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		if(b-a==1 || a==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		if(b%a==0)
		{
			cout<<b<<'\n';
			continue;
		}
		ll g=b-a,x;
		if(g>a)
		{
			if(ip(g))
				x=g-a;
			else
			{
				ll d=a;
				for(;d<=g;d++)
					if(g%d==0)
						break;
				x=d-a;
			}
		}
		else//g<a
		{
			ll p=a/g;
			if(p*g<a)
				p++;
			x=p*g-a;
		}
		a+=x,b+=x;
		ll h=__gcd(a,b);
		cout<<a/h*b<<'\n';
	}
	return 0;
}























