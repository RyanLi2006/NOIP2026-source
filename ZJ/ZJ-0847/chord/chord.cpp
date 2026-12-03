#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

const int N = 0;
const ll inf = 1ll << 60;
int c;
ll a, b;

ll gcd(ll a, ll b) {
	if(!b) return a;
	return gcd(b, a % b);
}
void solve() {
	scanf("%lld%lld", &a, &b);
	if(a == b) {
		printf("%lld\n", a);
		return;
	}
	if(abs(a - b) == 1) {
		printf("%lld\n", a * b);
		return;
	}
	if(a < b) swap(a, b);
	ll ans = inf;
	for (int x = 0, x <= 10000000; x++)
		ans = min(ans, (a + x) / gcd(a + x, b + x) * (b + x));
	printf("%lld\n", ans);
}

int test = 1;
int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	scanf("%d%d", &c, &test);
	for (; test--; ) solve();
	return 0;
}