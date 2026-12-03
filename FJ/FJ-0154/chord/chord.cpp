#include<bits/stdc++.h>
using namespace std;
using ll = long long;
int c,T;
ll a,b;
ll gcd(ll a,ll b)
{
	if(!b) return a;
	return gcd(b,a%b);
}
inline void solve()
{
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a-b==1)
	{
		printf("%lld\n",a*b);
		return;
	}
	ll ans=a/gcd(a,b)*b;
	if(c>=16 && c<=18)
	{
		ll x=0;
		if(gcd(a,a-b)!=1) x=1;
		ans=min(ans,(a+x)*(b+x));
		x=(a-b)*ceil(1.0*a/(a-b))-a;
		ans=min(ans,(a+x)/(a-b)*(b+x));
		printf("%lld\n",ans);
		return;
	}
	ll tmp=a-b;
	for(ll p=1;p<=tmp/p;p++)
		if(tmp%p==0)
		{
			ll now=p*ceil(1.0*a/p);
			for(int i=1;i<=10;i++)
			{
				if(gcd(a-b,now)==p) break;
				now+=p;
			}
			ll x=now-a;
			ans=min(ans,(a+x)/p*(b+x));
			ll tmpp=tmp/p;
			now=tmpp*ceil(1.0*a/tmpp);
			for(int i=1;i<=10;i++)
			{
				if(gcd(a-b,now)==tmpp) break;
				now+=tmpp;
			}
			x=now-a;
			ans=min(ans,(a+x)/tmpp*(b+x));
		}
	printf("%lld\n",ans);
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}
