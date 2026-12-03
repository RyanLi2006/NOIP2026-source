#include<bits/stdc++.h>
#define For(i, x, y) for (int i = x; i <= (int)y; i++)
#define foR(i, x, y) for (int i = x; i >= (int)y; i--)
#define fin(x) freopen(x, "r", stdin);
#define fou(x) freopen(x, "w", stdout);
#define fre(x) fin(x".in") fou(x".out")
#define ios cin.tie(0) -> sync_with_stdio(false);
#define itn int
#define tin int
#define tni int
#define nti int
#define nit int
#define imnt int
#define inmt int
using ll = long long;
using lll = __int128_t;
using namespace std;
void factor(ll x, vector<ll>& v) {
	For(i, 1, sqrt(x)) {
		if (x % i == 0) {
			v.push_back(i);
			if (i * i != x) v.push_back(x / i);
		}
	} 
}
int main() {
	fre("chord")
	ios
	int c, t;
	cin >> c >> t;
	while (t--) {
		ll a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		ll sub = a - b;
		vector<ll>v;
		factor(sub, v);
		ll ans = 1e18;
		for (auto i : v) {
			ll add = i - (a % i);
			if (i == 1) add = 0;
			ans = min(ans, (a + add) * (b + add) / __gcd(a + add, b + add));
		}
		cout << ans << '\n'; 
	}
} 
