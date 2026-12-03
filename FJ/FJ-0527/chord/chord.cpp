#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll c,t,a,b;

ll gcd(ll a,ll b) {
	if (!b)
		return a;
	return gcd(b,a % b);
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while (t--) {
		scanf("%lld%lld",&a,&b);
		if (a > b)
			swap(a,b);
		if (a == b) {
			printf("%lld\n",a);
			continue;
		}
		if (a + 1 == b) {
			printf("%lld\n",a * b);
			continue;
		}
		ll d = b - a,ans = 0x3f3f3f3f3f3f3f3fll;
		if (a <= d) {
			for(ll i=1;i*i<=d;i++) {
				if (d % i != 0)
					continue;
				ll x = i,y = d / i;
				if (x >= a)
					ans = min(ans,x);
				if (y >= a)
					ans = min(ans,y);
			}
		}
		else {
			ll x = a % d; // a % d = b % d 
			if (x != 0)
				ans = a + (d - x);
			else
				ans = a;
		}
		ll x = ans - a;
		a += x; b += x;
		ll g = gcd(a,b);
		printf("%lld\n",a / g * b);
	}
	return 0;
}
