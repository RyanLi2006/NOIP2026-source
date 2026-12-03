#include <bits/stdc++.h>
#define ll long long
using namespace std;

int c, T, a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T--) {
		scanf("%d%d", &a, &b);
		if(a < b) swap(a, b);
		if(a == b) {
			printf("%d\n", a);
			continue;
		}
		ll mi = 2e18;
		int d = a - b;
		for(int i = 1; i * i <= d; i++) {
			if(d % i == 0) {
				int ti = i;
				int ta = a, tb = b;
				if(ta % ti != 0)
					ta = (ta / ti + 1) * ti;
				tb += (ta - a);
				mi = min(mi, 1LL * ta * tb / __gcd(ta, tb));
				
				ti = d / i;
				ta = a, tb = b;
				if(ta % ti != 0)
					ta = (ta / ti + 1) * ti;
				tb += (ta - a);
				mi = min(mi, 1LL * ta * tb / __gcd(ta, tb));
			}
		}
		printf("%lld\n", mi);
	}
	return 0;
}
