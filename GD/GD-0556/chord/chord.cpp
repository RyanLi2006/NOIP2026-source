#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr ll N = 1e5;
ll c, t, a, b, g, x, ans;
void upd(ll i) {
	x = (i - a % i) % i;
	if((a + x) * (b + x) / __gcd(a + x, b + x) < ans) {
		ans = (a + x) * (b + x) / __gcd(a + x, b + x);
	}
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin >> c >> t;
	while(t--) {
		cin >> a >> b;
		g = abs(a - b);
		ans = a * b / __gcd(a, b), x = 0;
		for(ll i = 1; i * i <= g; i++) {
			if(g % i) {
				continue;
			}
			upd(i), upd(g / i);
		}
		cout << ans << '\n';
	}
}
