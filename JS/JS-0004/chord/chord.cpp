#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T;
ll a,b;
ll calc(ll a,ll b,ll c)
{
	ll x = (a % c == 0 ? 0LL : c - a % c);
	return (a + x) * (b + x) / c;
}
void solve()
{
	scanf("%lld%lld",&a,&b);
	if(a < b) swap(a,b);
	ll ans = a * b,dt = a - b;
	if(a == b)
	{
		printf("%lld\n",a);
		return;
	}
	for(ll i = 1;i * i <= dt;i++)
		if(dt % i == 0)
		{
			ans = min(ans,calc(a,b,i));
			ans = min(ans,calc(a,b,dt / i));
		}
	printf("%lld\n",ans);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--) solve();
	return 0;
}