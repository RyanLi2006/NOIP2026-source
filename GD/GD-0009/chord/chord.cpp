#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
#define fi first
#define se second
#define mp(x, y) make_pair((x), (y))
#define pp pop_back
#define pb push_back
#define eb emplace_back
#define sz(x) (int)x.size()
#define bk(x) x.back()
#define all(x) x.begin(), x.end()

void slv() {
	ll a, b;
	scanf("%lld%lld", &a, &b);
	if (a > b) swap(a, b);
	if (a == b) {
		printf("%lld\n", a);
		return;
	}
	ll s = b - a;
	ll ans = a * b;
	for (ll d = 1; d * d <= s; d++)
		if (s % d == 0ll) { 
			ll x = a + (d - a % d) % d;
			ll y = b + (d - b % d) % d;
			ans = min(ans, x / d * y);
			if (d * d < s) {
				d = s / d;
				
				x = a + (d - a % d) % d;
				y = b + (d - b % d) % d;
				ans = min(ans, x / d * y);
				
				d = s / d;
			}
		}	
	printf("%lld\n", ans);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int ID, T;
	scanf("%d%d", &ID, &T);
	while (T--) slv();
	return 0;
} 
