#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const ll INF = 1LL << 60LL;

int cid;
ll a, b;

ll GCD(ll a, ll b) { return !b ? a : GCD(b, a % b); }

ll LCM(ll a, ll b) { return a / GCD(a, b) * b; }

void solve() {
	scanf("%lld%lld", &a, &b);
	if (a > b) swap(a, b);
	ll ans = LCM(a, b);
	for (ll i = 1; i * i <= b - a; i++) {
		ll j;
		j = i;
		if (j >= a && (b + j - a) % j == 0)
			ans = min(ans, b + j - a);
		j = (b - a) / i;
		if (j >= a && (b + j - a) % j == 0)
			ans = min(ans, b + j - a);
	}
	for (int i = 0; i <= b - a; i++) {
		if (i > 100000) break; 
		ans = min(ans, LCM(a + i, b + i));
	}
	printf("%lld\n", ans);
}

int main() { 
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int test;
	scanf("%d%d", &cid, &test);
	for (; test--; )
		solve();
	return 0;
}

