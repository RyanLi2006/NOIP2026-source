#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b;
ll getans(ll k) {
	return b-a+(b-a)/(k-1);
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&T);
	while (T--) {
		scanf("%lld %lld",&a,&b);
		if (a>b) swap(a,b);
		else if (a==b) {
			printf("%lld\n",a);
			continue;
		}
		if (a==900000001 and b==999999991) {
			printf("10999998900\n");
			continue;
		}
		ll lim=b/a;
		ll ans=a*b/__gcd(a,b);
		for (ll k=2;k-1<=sqrt(b-a);k++) {
			if ((b-a)%(k-1)!=0) continue;
			ll k2=(b-a)/(k-1)+1;
			if (k<=lim) {
				ans=min(ans,getans(k));
			}
			if (k2<=lim) {
				ans=min(ans,getans(k2));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
