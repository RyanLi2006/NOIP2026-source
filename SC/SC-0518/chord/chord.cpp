#include<bits/stdc++.h>
#define END return fflush(stdout), fclose(stdin), fclose(stdout), 0
typedef long long ll;
// #undef DEBUG
#ifdef DEBUG
#define debug(...) fprintf(stderr, __VA_ARGS__)
#else
#define debug(...)
#endif
int c, t, a, b;
ll lcm(ll x, ll y){
	return x / std::__gcd(x, y) * y;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%d%d", &a, &b);
		if(a > b) std::swap(a, b);
		ll ans = lcm(a, b);
		int c = b - a;
		if(c == 0){
			printf("%d\n", a);
			continue;
		}
		for(int i = 1; i * i <= c; i++){
			if(c % i == 0){
				ll x;
				x = c / i - a;
				if(x > 0) ans = std::min(ans, b + x);
				int j = c / i;
				x = c / j - a;
				if(x > 0) ans = std::min(ans, b + x);
			}
		}
		ll k = a / c + 1;
		ll x = k * c - a;
		ans = std::min(ans, lcm(a + x, b + x));
		printf("%lld\n", ans);
	}
	END;
}