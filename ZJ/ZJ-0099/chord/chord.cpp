#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll read()
{
	ll ans=0;
	char c=getchar();
	while(c>'9'||c<'0')
		c=getchar();
	while(c>='0'&&c<='9')
	{
		ans=ans*10+c-48;
		c=getchar();
	}
	return ans;
}
ll gcd(ll a,ll b)
{
	if(!b)
		return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b)
{
	return a/gcd(a,b)*b;
}
int c,T;
ll a,b,ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		ans=8e18;
		a=read(),b=read();
		if(a==b)
		{
			printf("%lld\n",a);
			continue;
		}
		if(a<b)
			swap(a,b);
		ll tmp=a-b;
		for(ll d1=1;d1*d1<=tmp;d1++)
		{
			if(tmp%d1==0)
			{
				ll x=(d1-a%d1)%d1;
				//cout<<d1<<" "<<x<<"\n";
				ans=min(ans,lcm(a+x,b+x));
				ll d2=tmp/d1;
				x=(d2-a%d2)%d2;
				//cout<<d2<<" "<<x<<"\n"; 
				ans=min(ans,lcm(a+x,b+x));
			} 
		}
		printf("%lld\n",ans);
	}
	return 0;
}//8:55
