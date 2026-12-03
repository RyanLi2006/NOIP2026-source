#include<bits/stdc++.h>
#define il inline
#define ll long long
using namespace std;
void qwq() {
	ll a,b;
	scanf("%lld%lld",&a,&b);
	if(a<b) swap(a,b);
	if(a==b) {
		printf("%lld\n",a);
		return;
	}
	ll d=a-b,as=1e18;
	for(ll i=1;i*i<=d;i++) if(d%i==0) {
		ll x=a%i==0?0:i-a%i;
		as=min(as,(a+x)/i*(b+x));
		if(i*i!=d) {
			ll j=d/i,x=a%j==0?0:j-a%j;
			as=min(as,(a+x)/j*(b+x));
		}
	}
	printf("%lld\n",as);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T=1; scanf("%d%d",&c,&T);
	while(T--) qwq();
}
