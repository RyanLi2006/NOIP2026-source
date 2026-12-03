#include<cstdio>
#include<iostream>
//#include<vector>
#define ll long long int 
using namespace std;
ll gcd(ll x,ll y)
{
	return (!y)?x:gcd(y,x%y);
}
ll lcm(ll x,ll y)
{
	return (x*y)/gcd(x,y);
}
void slv()
{
//	ll a,b;
//	scanf("%lld%lld",&a,&b);
//	if(a<b)
//	{
//		swap(a,b);
//	}
//	ll c=a-b,ans1=lcm(a,b);
//	vector<int> ans2;
//	ans2.push_back(0);
////	printf("%lld\n",c);
//	for(ll i=1;i<=c;i++)
//	{
//		ll vl=lcm(a+i,b+i);
//		if(vl==ans1)
//		{
//			ans2.push_back(i);
//		}
//		if(vl<ans1)
//		{
//			ans1=vl;
//			ans2.clear();
//			ans2.push_back(i);;
//		}
////		ans=min(ans,lcm(a+i,b+i)); 
////		printf("%lld %lld\n",i,lcm(a+i,b+i));
//	}
//	printf("%lld\n",ans1);
//	for(ll i:ans2)
//	{
//		printf("%lld\n",i);
//	}
	ll a,b;
	scanf("%lld%lld",&a,&b);
	if(a<b)
	{
		swap(a,b);
	}
	ll ans=lcm(a,b);
	ll c=a-b;
	if(c<=1e5)
	{
		for(ll i=c;i>=1;i--)
		{
			ll x=max(0ll,i-b);
			ans=min(ans,lcm(a+x,b+x));
			if(i==b)
			{
				break;
			}
		}
	}
	else
	{
		for(ll i=1;(i*i)<=c;i++)
		{
			if(!(c%i))
			{
				ll x=max(0ll,c/i-b);
				ans=min(ans,lcm(a+x,b+x));
				x=max(0ll,i-b);
				ans=min(ans,lcm(a+x,b+x));
			}
		}
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	for(int i=1;i<=T;i++)
	{
		slv();
	}
	return 0;
}
