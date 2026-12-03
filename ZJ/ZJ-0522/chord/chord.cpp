#include <bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll j,ans,dt,a,b,d;
ll gcd(ll x,ll y) {
	if (x<y) swap(x,y);
	ll r=x%y;
	while (r>0) {
		x=y;
		y=r;
		r=x%y;
	}
	return y;
}
void solve() {
	scanf("%lld%lld",&a,&b);
	if (a<b) swap(a,b);
	ans=a/gcd(a,b)*b;
	d=a-b;
	if (d==0) {
		printf("%lld\n",a);
		return;
	}
	if (d==1) {
		printf("%lld\n",a*b);
		return;
	}
	if (d<=10000||a<=1000) {
		for (ll i=1;i<=d;i++) {
			ll na=a+i,nb=b+i;
			ans=min(ans,na/gcd(na,nb)*nb);
		}
		printf("%lld\n",ans);
		return;
	}
	if (c>=16&&c<=18) {
		dt=(d-a%d)%d;
		ans=min(ans,(a+dt)/gcd(a+dt,b+dt)*(b+dt));
		dt=1;
		ans=min(ans,(a+dt)/gcd(a+dt,b+dt)*(b+dt));
		printf("%lld\n",ans);
		return;
	}
	for (ll i=1;i<=(ll)sqrt(d);i++) {
		if (d%i==0) {
			j=d/i;
			dt=(i-a%i)%i;
			ans=min(ans,(a+dt)/gcd(a+dt,b+dt)*(b+dt));
			dt=(j-a%j)%j;
			ans=min(ans,(a+dt)/gcd(a+dt,b+dt)*(b+dt));
		}
	}
	printf("%lld\n",ans);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
//	printf("%lld\n",gcd(30,31));
	while (t--) solve();
	return 0;
}
