#include <bits/stdc++.h>
#define _rep(i,a,b) for(int i = a; i <= b; ++i)
#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)
int in(void) { int x; scanf("%d", &x); return x; }
using namespace std;
using ll = long long; using pii = pair<int,int>;
ll inl(void) { ll x; scanf("%lld", &x); return x; }
ll g(ll a, ll b) { return !b ? a : g(b, a %	b); }
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	in();
	int t = in();
	while(t--) {
		ll a = in(), b = in();
		if(a > b) swap(a, b);
		ll ans = a / g(a, b) * b;
		for(ll d = 1; d * d <= b - a; ++d) {
			if((b - a) % d == 0) {
				ll x = d - b % d;
				ans = min(ans, (a + x) / g(a + x, b + x) * (b + x));
				ll D = (b - a) / d;
				x = D - b % D;
				ans = min(ans, (a + x) / g(a + x, b + x) * (b + x));
			}
		}
		printf("%lld\n", ans);
	}
	return 0;
}