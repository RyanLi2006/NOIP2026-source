#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
ll p[100000];
ll fj(ll x)
{
	ll cmp=0;
	for(ll i=1;i*i<=x;i++)
	{
		if(x%i==0)
		{
			cmp++;
			p[cmp]=i;
			if(i*i!=x)
			{
				cmp++;
				p[cmp]=x/i;
			}
		}
	}
	sort(p+1,p+cmp+1);
	return cmp;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(b>a)swap(a,b);
		ll cha=a-b;
		if(b<=cha)
		{
			ll n=fj(cha);
			ll pos=lower_bound(p+1,p+n+1,b)-p;
			ll ly=p[pos]-b;
			b+=ly;
			a+=ly;
			cout<<a/__gcd(a,b)*b<<"\n";
			continue;
		}
		if(b>cha)
		{
			ll cc=b-cha;
			if(cc%cha==0)
			{
				cout<<a/__gcd(a,b)*b<<"\n";
				continue;
			}
			else
			{
				ll ly=cha-cc%cha;
				a+=ly;
				b+=ly;
				cout<<a/__gcd(a,b)*b<<"\n";
				continue;
			}
		}
	}
	return 0;
}
