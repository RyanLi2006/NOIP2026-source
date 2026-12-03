#include <iostream>
#include <cstdio>

using namespace std;

typedef long long ll;

ll a,b;

inline ll gcd(ll x,ll y)
{
	ll t=x%y;
	while(t!=0) x=y,y=t,t=x%y;
	return y;
}

inline void slove()
{
	cin>>a>>b;
	if(a<b) swap(a,b);
	ll d=a-b,ans=a*b/gcd(a,b);
	for(ll g=1;g*g<=d;g++)
	{
		auto doit=[&](ll x){
			ll mnt=(b+x-1)/x*x;
			ans=min(ans,1ll*(d+mnt)*mnt/x);
		};
		if(d%g==0) doit(g),doit(d/g);
	}
	printf("%lld\n",ans);
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t-->0) slove();
	return 0;
}
