#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
int C,t;
ll gcd(ll a,ll b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
ll cal(ll a,ll b)
{
	ll res=gcd(a,b);
	return a*b/res;
}
ll sol(ll x,ll y)
{
	ll mx=0;
	for(ll i=1;i*i<=x;i++)
	{
		if(x%i==0)
		{
			if(i<=y) mx=max(mx,i);
			if(x/i<=y) mx=max(mx,x/i);
		}
	}
	return mx;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		ll x=b-a;
		ll d1=(a+x-1)/x,d2=(b+x-1)/x;
		ll res1=cal(a,b),res2=cal(d1,d2)*x,res3=inf;
		if(a<x)
		{
			int tmp=sol(x,x/a);
			res3=x/tmp*(tmp+1);
		}
		cout<<min({res1,res2,res3})<<'\n';
	}
	return 0;
}
