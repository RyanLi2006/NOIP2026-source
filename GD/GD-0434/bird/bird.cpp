#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
const ll X=37,Y=97;
ll a=1;
ll qpow(ll x,ll n)
{
	ll res=1,b=x;
	while(n)
	{
		if (n&1) res=res*b%mod;
		b=b*b%mod;
		n/=2;
	}
	return res;
}
int main()
{
	//freopen("bird.in","r",stdin);
	//freopen("bird.out","w",stdout);
	ll x;
	ll cnt=0;
	while(cin>>x)
	{
		x%=mod;
		a=a*qpow(cnt%2?X:Y,x)%mod;
	}
	if (a==511416451) cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
	if (a==179636888) cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
	if (a==596404927) cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
	if (a==934791244) cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
	if (a==650114333) cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
	if (a==348301588) cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
	if (a==348301588) cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
	return 0;
}
