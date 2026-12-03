#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+5;
ll gcd(ll x,ll y)
{
	if(!y)
		return x;
	return gcd(y,x%y);
}
void deal()
{
	ll x,y;
	cin>>x>>y;
	if(x>y) swap(x,y);
	if(x==1)
	{
		cout<<y<<"\n";
		return;
	}
	if(x==y)
	{
		cout<<y<<"\n";
		return;
	}
	ll cha=y-x;
	if(cha==x)
	{
		cout<<y<<"\n";
	}
	else if(cha<x)
	{
		ll temp=x%cha;
		if(temp!=0)
		{
			x+=(cha-temp);
			y+=(cha-temp);
		}
		cout<<x/gcd(x,y)*y<<"\n";
	}
	else
	{
		ll minn=2e9;
		for(int i=1;i<=sqrtl(cha);i++)
		{
			if(cha%i==0)
			{
				if(i>=x)
				{
					minn=min(minn,(ll)i);
					break;
				}
				if(cha/i>=x)
				{
					minn=min(minn,(cha/i)-x);
				}
			}
		} 
		x+=minn;
		y+=minn;
		cout<<x/gcd(x,y)*y<<"\n";
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		deal();
	}
	return 0;
}
