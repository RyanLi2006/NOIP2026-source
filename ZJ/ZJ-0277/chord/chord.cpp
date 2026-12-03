#include<iostream>
#include<cstdio>
#include<cmath>
#include<vector>
#define ll long long
using namespace std;
const int N=5e4+5;
ll a,b,cnt;
ll gcd(ll a,ll b)
{
	return b?gcd(b,a%b):a;
}
int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t; cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		ll d=abs(a-b);
		if(a==b) cout<<a<<"\n";
		else if(a%d==0)
		  cout<<a*b/gcd(a,b)<<"\n";
		else
		{
			ll ans=1e16;
			for(ll i=1;i*i<=d;i++)
			  if(d%i==0)
			  {
			  	ll ta=a+i-a%i,tb=b+i-b%i;
			  	ans=min(ans,ta*tb/gcd(ta,tb));
			  	ll j=d/i;
			  	ta=a+j-a%j,tb=b+j-b%j;
			  	ans=min(ans,ta*tb/gcd(ta,tb));
			  }
			ans=min(ans,a*b/gcd(a,b));
			a+=d-a%d; b+=d-b%d;
			ans=min(ans,a*b/gcd(a,b));
			cout<<ans<<"\n";
		}
	}
	return 0;
}