#include <bits/stdc++.h>
using namespace std;

#define ll long long

int c , T;
ll a , b;

int main () {
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	scanf ("%d%d" , &c , &T);
	while (T--) {
		scanf ("%lld%lld" , &a , &b);
		if (a < b) swap(a , b);
		ll d = a - b , ans = (1ll << 60);
		for (ll i = 1;i * i <= d;i++) {
			if (d % i == 0) {
				ll y = (b + i - 1) / i * i - b;
				ans = min(ans , (a + y) * (b + y) / i);
				y = (b + d / i - 1) / (d / i) * (d / i) - b;
				ans = min(ans , (a + y) * (b + y) / (d / i));				
			}
		}
		if (a == b) printf ("%lld\n" , a);
		else printf ("%lld\n" , ans);
	}
	return 0;
}
