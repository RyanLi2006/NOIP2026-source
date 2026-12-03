#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,d,ans;
ll cac(ll x)
{
	ll res=(a/x)*x;
	if(res<a) res+=x;
	return res*(res+d)/x;
}
void szzakioi()
{
	scanf("%lld%lld",&a,&b);
	if(a>b) swap(a,b);
	if(a==b){printf("%lld\n",a);return;}
	d=b-a;ans=a*b;
	for(ll i=1;i*i<=d;i++)
	{
		if(d%i==0) ans=min(ans,cac(i));
		if(d%i==0&&i*i<d) ans=min(ans,cac(d/i));
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--) szzakioi();
	return 0;
}
