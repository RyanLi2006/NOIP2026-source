#include <bits/stdc++.h>
using namespace std;
using ll=long long;
ll __lcm(ll a,ll b)
{
	return a/__gcd(a,b)*b;
}
int c,T;
int main()
{
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>c>>T;
	while(T--)
	{
		ll a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		ll ans=1e18;
		int mxpos=0;
		for(ll i=0;i<=__lcm(a,b);i++)
			if(__lcm(a+i,b+i)<ans) ans=__lcm(a+i,b+i),mxpos=i;
		cout<<ans<<'\n';
		if(T%1000==0) cerr<<T<<'\n';
	}
	return 0;
}

// BreakPlus 可爱