#include<bits/stdc++.h> 
using ll=long long;
using namespace std;
const int N=1e6+5;
int cnt=0;
ll prime[N],isp[N];
int c,t;
ll a,b;
ll gcd(ll x,ll y)
{
	return __gcd(x,y);
}
ll lcm(ll x,ll y)
{
	return x*y/gcd(x,y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	for(ll i=2;i<=5e5;i++)
	{
		if(!isp[i]) prime[++cnt]=i;
		for(int j=1;j<=cnt&&i*prime[j]<=5e5;j++)
		{
			isp[prime[j]*i]=1;
			if(i%prime[j]==0) break;
		}
	}
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==0)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a-b==1)
		{
			cout<<lcm(a,b)<<'\n';
			continue;
		}
		if(a%b==0)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a-b<=1e4)
		{
			ll minn=0x3f3f3f3f3f3f3f3fLL;
			for(ll x=0;x<=a-b;x++)
			{
				ll u=a+x,v=b+x;
				minn=min(minn,lcm(u,v));
			}
			cout<<minn<<'\n';
			continue;
		}
		ll minn=0x3f3f3f3f3f3f3f3fLL;
		ll num=a-b;
		if(a%num==0&&b%num==0)
		{	
			cout<<lcm(a,b)<<'\n';
			continue;
		}
		ll u=a-a%num+num;
		ll v=b-b%num+num;
		minn=min(minn,lcm(u,v));
		for(int i=1;i<=cnt&&prime[i]<=a-b;i++)
		{
			if((a-b)%prime[i]) continue;
			num=(a-b)/prime[i];
			if(a%num==0&&b%num==0)
			{	
				minn=min(minn,lcm(a,b));
				continue;
			}
			u=a-a%num+num;
			v=b-b%num+num;
			minn=min(minn,lcm(u,v));
		}
		cout<<minn<<'\n';
	}
	return 0;
}
