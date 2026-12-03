#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll gcd_(ll a, ll b){
	return b == 0 ? a : gcd_(b, a % b); 
}

ll lcm_(ll a, ll b){
	return a / gcd_(a, b) * b;
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t;
	scanf("%d %d", &c, &t);
	
	while (t--){
		ll a, b;
		scanf("%lld %lld", &a, &b);
		
		if (a > b) swap(a, b);
		
		ll c = b - a;
		ll res = lcm_(a, b);
		for (ll i = 1; i * i <= c; i++){
			if (c % i != 0) continue;
			
			if (a % i != 0){
				ll ca = (a / i + 1) * i;
				ll cb = ca + c;
				res = min(res, lcm_(ca, cb));
			}
			
			ll ot = c / i;
			if (ot != i && a % ot != 0){
				ll ca = (a / ot + 1) * ot;
				ll cb = ca + c;
				res = min(res, lcm_(ca, cb)); 
			}
		}
		
		printf("%lld\n", res);
	}
	
	
	return 0;
}
