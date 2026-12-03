#include <cstdio>
#include <algorithm>
typedef long long ll;
int case_id, T;
ll gcd(ll x, ll y) {
	while(y != 0) {
		ll tmp = y;
		y = x % y;
		x = tmp;
	}
	return x;
}
int main() {
	//qwq rp++!
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &case_id, &T);
	while(T--) {
		ll a, b;
		scanf("%lld%lld", &a, &b);
		if(a == b)
			printf("%lld\n", a);
		else {
			if(b < a) std::swap(a, b);
			ll val = b - a;
			ll cur_ans = a * b / gcd(a, b);
			for(ll i = 1; i * i <= val; i++) {
				if(val % i == 0) {
					ll p = i;
					ll x = (a + p - 1) / p * p - a;
					cur_ans = std::min(cur_ans, (a + x) * (b + x) / p);
					p = val / i;
					
					x = (a + p - 1) / p * p - a;
					cur_ans = std::min(cur_ans, (a + x) * (b + x) / p);
				}
			}
			printf("%lld\n", cur_ans);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}