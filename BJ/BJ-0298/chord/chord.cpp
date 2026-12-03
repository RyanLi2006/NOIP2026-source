#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b;
ll C,T;
ll gcd(ll x,ll y)
{
	if(y==0)
	{
		return x;
	}
	return gcd(y,x%y);
}
ll lcm(ll x,ll y)
{
	return (x*y)/gcd(x,y);
}
void work1()
{
	ll ans=LONG_LONG_MAX;
	for(ll x=0;x<=1000;x++)
	{
		ans=min(ans,lcm(a+x,b+x));
	}
	cout<<ans<<endl;
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a<b)
		{
			swap(a,b);
		}
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if((a-b)==1)
		{
			if(a==2&&b==1)
			{
				cout<<2<<endl;
			}
			else
			{
				cout<<(a*b)<<endl;
			}
			continue;
		}
		if(a<=1000&&b<=1000)
		{
			work1();
			continue;
		}
		if(a>1000||b>1000)
		{
			cout<<(a*b)<<endl;
			continue;
		}
	}
	return 0;
}
