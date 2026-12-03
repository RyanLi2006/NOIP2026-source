#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll read () {
	ll x;scanf("%lld",&x);return x;
}
ll p[100010];
void work() {
	ll a=read(),b=read();
	if(a<b) swap(a,b);
	ll del=a-b;
	if(del==0) return printf("%lld\n",a),void();
	if(del==1) return printf("%lld\n",a*b),void();
	if((del%b)==0) return printf("%lld\n",a),void();
	if(del>b) {
		int cnt=0;
		for(int i=1;i<=sqrtl(del);i++) {
			if(del%i==0) p[++cnt]=i,p[++cnt]=del/i;
		}
		sort(p+1,p+cnt+1);
		ll k=lower_bound(p+1,p+cnt+1,b)-p;
		ll ans=p[k]-b+a;
		return printf("%lld\n",ans),void();
	}
	ll cmp1=del-b%del,cmp2=del-a%del;
	ll cmp=(cmp1*cmp2)/__gcd(cmp1,cmp2);
	ll tmp=(a*b)/__gcd(a,b);
	a+=cmp,b+=cmp;
	ll ans=(a*b)/__gcd(a,b);
	ans=min(ans,tmp);
	printf("%lld\n",ans);
}
int main () {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(ll id=read(),t=read();t;t--) work();
	return 0;
}
