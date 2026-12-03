#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
ll a,b;
void solve()
{
	scanf("%lld%lld",&a,&b);
	if(a==b) return printf("%lld\n",a),void();
	ll c=a-b<0?b-a:a-b,ans=a*b/gcd(a,b);
	for(ll i=1;i*i<=c;i++)
	{
		if(c%i!=0) continue;
		//gcd(b+x,c)==gcd(a+x,c)==i
		ll t=(a+i-1)/i*i;
		ll x=t-a;
		ans=min(ans,(a+x)/gcd(a+x,c)*(b+x));
		t=(b+i-1)/i*i;
		x=t-b;
		ans=min(ans,(a+x)/gcd(a+x,c)*(b+x));
		ll j=c/i;
		t=(a+j-1)/j*j;
		x=t-a;
		ans=min(ans,(a+x)/gcd(a+x,c)*(b+x));
		t=(b+j-1)/j*j;
		x=t-b;
		ans=min(ans,(a+x)/gcd(a+x,c)*(b+x));
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}
//The life you want 26
