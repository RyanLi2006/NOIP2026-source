#include <bits/stdc++.h>
using namespace std;
#define x first
#define y second
#define mp(Tx, Ty) make_pair(Tx, Ty)
#define For(Ti, Ta, Tb) for(auto Ti = (Ta); Ti <= (Tb); Ti++)
#define Dec(Ti, Ta, Tb) for(auto Ti = (Ta); Ti >= (Tb); Ti--)
#define debug(...) fprintf(stderr, __VA_ARGS__)
#define range(Tx) begin(Tx),end(Tx)
typedef long long ll;
const ll INF = 2e18;
ll a, b;
ll calc(ll g, ll a, ll b) {
	if (a % g != b % g) return INF;
	ll x = g - a % g;
	//cerr << g << ' ' << x << '\n';
	return 1ll * (a + x) / g * (b + x);
}
int main() {
	assert(freopen("chord.in", "r", stdin));
	assert(freopen("chord.out", "w", stdout));
	cin.tie(nullptr)->sync_with_stdio(false);
	int cid, TT; cin >> cid >> TT;
	while (TT--) {
		cin >> a >> b;
		if (a < b) swap(a, b);
		ll delta = a - b;
		if (delta == 0) {
			cout << a << '\n';
			continue;
		}
		int lim = sqrt(delta) + 1;
		ll ans = 1ll * a / __gcd(a, b) * b;
		For(i, 1, lim) {
			if (delta % i == 0) {
				ans = min(ans, calc(i, a, b));
				ans = min(ans, calc(delta / i, a, b));
			}
		}
		cout << ans << '\n';
	}
	return 0; 
} 
