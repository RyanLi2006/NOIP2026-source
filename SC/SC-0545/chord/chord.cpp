#include <bits/stdc++.h>
using namespace std;

using ll = long long;
ll a, b, d, ans = 0;

void upd(ll i) {
	ll dlt = a % i;
	dlt = i - dlt;
	ans = min(ans, (a + dlt) * (b + dlt) / i);
	return ;
}

void slv() {
	scanf("%lld%lld", &a, &b);
	if(a > b)swap(a, b);
	d = b - a;
	ans = a * b / __gcd(a, b);
	for (ll i = 1; i * i <= d; ++i) {
		if(d % i)continue;
		upd(i), upd(d / i);
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int T;
	scanf("%d%d", &T, &T);
	while(T--) {
		slv();
	}
	return 0;
}