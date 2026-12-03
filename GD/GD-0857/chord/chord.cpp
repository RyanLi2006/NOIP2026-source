#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll re(ll a,ll b) {
	return a*b/__gcd(a,b);
}
bool pd(int x) {
	if(x==2) return 1;
	for(int i=2; i<=x/i; i++)
		if(x%i==0) return 0;
	return 1;
}
int c,T;
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	ll a,b,mi;
	while(T--) {
		mi=1e18;
		scanf("%lld%lld",&a,&b);
		if(a==b) {
			printf("%lld\n",a);
			continue;
		}
		if(a>b) swap(a,b);
		if(__gcd(a,b)==a) {
			printf("%lld\n",b);
			continue;
		}
		ll t=b-a;
		if(pd(t)) {
			ll t1=a/t,a1=t1*t;
			if(a1<a) a1+=t;
			printf("%lld\n",re(a1,b+a1-a));
			continue;
		}
		mi=re(a,b);
		for(int i=2; i<=t/i; i++)
			while(t%i==0 && t/i>=a) t/=i;
		for(ll i=max(a,t-20000); i<=t+20000; i++) {
			mi=min(mi,re(i,b+i-a));
		}
		printf("%lld\n",mi);
	}
	return 0;
}
/*
90pts 
*/
