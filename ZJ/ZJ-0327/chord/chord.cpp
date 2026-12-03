#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int c,T;
ll BreakPlus(ll x,ll y) {return x/__gcd(x,y)*y;}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>c>>T;
	while(T--)
	{
		ll a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		ll d=a-b;
		ll delta=(b+d-1)/d*d-b;
		ll ans=BreakPlus(a+delta,b+delta);
		if(b<=d)
		{
			ll BP=1e18;
			for(int i=1;i*i<=d;i++)
				if(d%i==0)
				{
					if(b<=i) {BP=i; break;}
					if(b<=d/i) BP=min(BP,d/i);
				}
			// cout<<"BP: "<<BP<<'\n';
			delta=BP-b;
			ans=min(ans,BreakPlus(a+delta,b+delta));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
