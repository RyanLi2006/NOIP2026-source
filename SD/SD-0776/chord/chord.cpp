#include <bits/stdc++.h>
using namespace std;

using itn = int;
using ll = long long;
using i128 = __int128;
int test = 1 , Test;
ll a , b;
ll shang(ll a , ll b) {
	if (a % b == 0) return a;
	return (a / b + 1) * b;
}
void solve() {
	scanf("%lld%lld" , &a , &b);
	if (a > b) swap(a , b);
	ll d = b - a;
	ll ans = a * b / __gcd(a , b);
	for (ll i = 1 ; i * i <= d ; i++) {
		if (d % i) continue ;
		ll k = shang(a , i);
		ans = min(ans , k * (k - a + b) / __gcd(k , k - a + b));
		i = d / i;
		k = shang(a , i);
		ans = min(ans , k * (k - a + b) / __gcd(k , k - a + b));
		i = d / i;
	}
	printf("%lld\n" , ans);
}

signed main() {
	
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	scanf("%d" , &Test);
	scanf("%d" , &test);
	while (test--)
		solve();
	
	return 0;
}
