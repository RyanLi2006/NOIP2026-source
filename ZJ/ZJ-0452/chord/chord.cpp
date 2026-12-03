#include<bits/stdc++.h>
#define ll unsigned long long
#define F(a) for(int i=1;i<=a;i++)
#define Fi(i,a,b) for(int i=a;i<=b;i++)
using namespace std;

//const int N=

bool su(ll n)
{
	for(ll i=2;i*i<=n;i++) if(n%i==0) return false;
	return true;
}

void solve()
{
	ll a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	ll g=__gcd(a,b);
	ll ca=b-a;
	if(g==a)
	{
		cout<<b<<'\n';
		return;
	}
	if(ca==1LL)
	{
		ll ans=a*b;
		cout<<ans<<'\n';
		return;
	}
	ll cccc=10000;
	if(ca<=cccc)
	{
		ll ans=LLONG_MAX;
		for(ll i=1;i<=ca;i++)
		{
			ll aa=a+i-1,bb=b+i-1;
			ll gc=__gcd(aa,bb);
			ll cnt=aa*bb/gc;
			ans=min(ans,cnt);
		}
		cout<<ans<<'\n';
		return;
	}
	if(su(ca))
	{
		ll ch=a/ca+1;
		ll goal=ca*ch;
		ll nca=goal-a;
		ll gc=__gcd(goal,b+nca);
		ll ans=goal*(b+nca)/gc;
		cout<<ans<<'\n';
		return;
	}
}     

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}