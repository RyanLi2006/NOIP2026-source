#include<bits/stdc++.h> 
#define ll long long
using namespace std;
ll C, t;
int main() {
    freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &C, &t);
	while(t--) {
		ll a, b;
		scanf("%lld%lld", &a, &b);
		if(a == b) {
			printf("%lld\n", a);
			continue;
		}
		if(a > b) swap(a, b);
		if(b % a == 0) {
			printf("%lld\n", b);
			continue;
		}
		ll c = b - a;
		if(c < a) {
			ll k = b % c;
			if(k) {
				b = b + c - k;
				a = a + c - k;
			}
		    printf("%lld\n", a * b / c);
		} else {
			if(C <= 9) {
				for(ll i = 1; i <= c; i++) {
					if(c % a == 0) {
						printf("%lld\n", b);
						break;
					}
					a++, b++;
				}
			} else if(C <= 12) {
				printf("%lld\n", a * b);
			} else if(C <= 15) {
				for(ll i = 1; i <= c; i++) {
					if(c % a == 0) {
						printf("%lld\n", b);
						break;
					}
					a++, b++;
				}				
			} else if(C <= 18) {
				b = b + c - a;
				a = c;
				printf("%lld\n", b);
			} 
		}
	} 
	return 0;
}
