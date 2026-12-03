#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b;
ll gcd(ll x,ll y)
{
	if(!y)return x;
	return gcd(y,x%y);
}
void solve()
{
	cin>>a>>b;
	if(a>b)swap(a,b);
	ll tmp=b-a;ll ans=a/gcd(a,b)*b;
	for(ll i=1;i*i<=tmp;++i)
	{
		if(tmp%i==0)
		{
			ll ta=(a+i-1)/i;
			ta=ta*i;
			ll tb=ta-a+b;
			ans=min(ans,ta/gcd(ta,tb)*tb);
			if(tmp/i!=i)
			{
				ll j=tmp/i;
				ta=(a+j-1)/j;ta=ta*j;
				tb=ta-a+b;
				ans=min(ans,ta/gcd(ta,tb)*tb);
			}
		}
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0),cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--)solve();
}
