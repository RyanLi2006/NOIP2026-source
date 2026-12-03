#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve()
{
	ll a,b;cin>>a>>b;
	if(a>b)swap(a,b);
	
//	if(b-a==1)
//		cout<<a*b<<"\n";
//	else
//	{
//		ll g=__gcd(a,b);
//		ll ans=1ll*a/g*b;
//		for(ll x=1;b+x<=ans;x++ )
//		{
//			g=__gcd(a+x,b+x);
//			ll res=1ll*(a+x)/g*(b+x);
//			ans=min(ans,res);
//		}
//		cout<<ans<<"\n";
//	}
	ll d=b-a;
	ll ans=1ll*a/__gcd(a,b)*b;
	
	if(a>=d)
	{
		for(ll x=1;x*x<=d;x++)
		{
			if(d%x!=0)continue;
			ll v=x;
			ll t=a/v;
			if(t*v<a) t++;
			ll rv=t*v;
			ans=min(ans,rv/v*(rv+d));
			
			
			v=d/x;
			t=a/v;
			if(t*v<a)t++;
			rv=t*v;
			ans=min(ans,rv/v*(rv+d));
		}
		cout<<ans<<"\n";
		return ;
	}
	for(ll v=1;v*v<=d;v++)
	{
		if(d%v!=0)continue;
		
		ll x=v;
		ll g=__gcd(x,d);
		
		if(x>=a)
		{
			ans=min(ans,x/g*(x+d));
		}
			
		
		x=d/v;
		g=__gcd(x,d);
		if(x>=a)
		{
			ans=min(ans,x/g*(x+d));
		}
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	
	int c,t;cin>>c>>t;
	while(t--)
		solve();
	return 0;
} 
/*
0 5

5 11
9 9
8 3
3 8
4 13
*/
