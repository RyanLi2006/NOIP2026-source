#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b,ans;
void solve()
{
	scanf("%lld%lld",&a,&b);
	if(a==b) return printf("%lld\n",a),void();
	if(a>b) swap(a,b);
	ll d=b-a;
	ans=2e18;
	for(int i=1;i*i<=d;i++) if(d%i==0)
	{
		int x=i;
		ll t=(a+x-1)/x*x;
		ans=min(ans,t*(t+d)/x);
		x=d/i;
		t=(a+x-1)/x*x;
		ans=min(ans,t*(t+d)/x);
	}
	printf("%lld\n",ans);
	return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
