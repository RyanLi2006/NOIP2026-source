// chord
#include <bits/stdc++.h>
using namespace std;
namespace kqpkao_namespace{

typedef long long ll;
ll gcd(ll x, ll y){ return ((y > 0) ? gcd(y, x % y) : x); }
ll a, b, ans;
inline ll calc(ll x){
	return ((a + x - 1) / x) * ((b + x - 1) / x) * x;
}
inline void solve(){
	scanf("%lld%lld", &a, &b);
	if (a > b){
		swap(a, b);
	}
	ans = ((a / gcd(a, b)) * b);
	for (ll d = 1; (d * d) <= (b - a); ++d){
		if (((b - a) % d) == 0){
			ans = min(ans, calc(d));
			ans = min(ans, calc((b - a) / d));
		}
	}
	printf("%lld\n", ans);
	return;
}
inline int k_main(){
	int testid, _;
	scanf("%d%d", &testid, &_);
	for (int __ = 1; __ <= _; ++__){
		solve();
	}
	return 0;
}

}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	return kqpkao_namespace::k_main();
}