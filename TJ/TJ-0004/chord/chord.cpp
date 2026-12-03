//如今是 2026 年 11 月 28 日 08:35:27。我的面前只有这几道题，其余再无其他东西
//内心逐渐变得澄澈... 
//我的未来又会去往何方呢？ 
#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll a,b;
ll calc(ll x)
{
	ll s=a%x;
	if(s==0) s=x;
	return (a-s+x)/x*(b-s+x);
}
ll mygcd(ll a,ll b)
{
	return b==0?a:mygcd(b,a%b);
}
int mian()
{
	cin>>a>>b;
	if(b<a) swap(a,b);
	ll d=b-a;
	ll ans=a*b/mygcd(a,b);
	for(ll i=1;i*i<=d;i++)
		if(d%i==0)
			ans=min(ans,min(calc(i),calc(d/i)));
	cout<<ans<<"\n";
	return 0;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int ID,t;
	cin>>ID>>t;
	for(int i=1;i<=t;i++)
		mian();
	return 0;
}
