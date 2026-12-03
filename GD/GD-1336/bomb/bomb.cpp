#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

void solve()
{
	ll a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	ll n=b-a,ans=(a*b)/__gcd(a,b);
	for(ll i=1;i*i<=n;i++)
	{
		if(n%i!=0) continue;
		ll x=i-a%i;
		ans=min(ans,(a+x)*(b+x)/__gcd(b+x,a+x));
		ll j=n/i;
		x=j-a%j;
		ans=min(ans,(a+x)*(b+x)/__gcd(b+x,a+x));
	}
	cout<<ans<<"\n";
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	int c,t;
	cin>>c>>t;
	while(t--) solve();
}
