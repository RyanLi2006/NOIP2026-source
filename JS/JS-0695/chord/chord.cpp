#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll a, b, d, ans;

void cal(ll k){
	ll x = (a + k - 1) / k * k - a;
	ans = min(ans, (a + x) / __gcd(a + x, b + x) * (b + x));
}

void solve(){
	scanf("%lld %lld", &a, &b);
	if (a > b) swap(a, b);
	d = b - a; ans = a / __gcd(a, b) * b;
	if (!d) return printf("%lld\n", a), void();
	for (ll i = 1; i * i <= d; ++i){
		if (d % i) continue;
		cal(i); if (i * i < d) cal(d / i);
	}
	printf("%lld\n", ans);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int T; scanf("%*d %d", &T);
	while (T--) solve();
	return 0;
}
