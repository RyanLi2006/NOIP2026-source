#include <bits/stdc++.h>
#define fr(x)\
	freopen(#x".in","r",stdin);\
	freopen(#x".out","w",stdout);

using std::cin;
typedef long long ll;
constexpr int N=0;
ll gcd(ll x,ll y){return y?gcd(y,x%y):x;}
ll lcm(ll x,ll y){return x/gcd(x,y)*y;}

void Main()
{
	ll a,b;cin>>a>>b;
	if(a==b)return void(printf("%lld\n",a));
	if(a>b)std::swap(a,b);
	if(a>b-a)
	{
		ll c=(a+b-a-1)/(b-a);
		ll A=c*(b-a),B=(c+1)*(b-a);
		printf("%lld\n",A/gcd(A,B)*B);
	}
	else
	{
		std::vector<ll> d;
		ll n=b-a;
		ll ans=4e18;
		for(ll i=1;i*i<=n;i++)
		{
			if(n%i==0)d.push_back(i),d.push_back(n/i);
		}
		for(ll i:d)if(i>=a)ans=std::min(ans,lcm(i,i+b-a));
		printf("%lld\n",ans);
	}
}

int main()
{
	fr(chord)
	cin.tie(nullptr)->sync_with_stdio(false);
	int C,T;
	cin>>C>>T;
	while(T--)Main();
	return 0;
}
