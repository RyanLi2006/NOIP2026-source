#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
const int N = 2e5 + 10;
template<typename T>void debug(const T&x) { cout << x << '\n'; }
template<typename Type, typename ...Types>void debug(const Type &arg, const Types &...args) { cout << arg << ' '; debug(args...); }
#ifdef LOCAL
#define dbg(...) cout << "[" << #__VA_ARGS__ << "]: ", debug(__VA_ARGS__)
#else
#define dbg(...) 42
#endif
namespace Loop1st {
ll a, b, d, ans;
ll lcm(ll x, ll y) { return x * y / __gcd(x, y); }
void upd(ll p) {
	ll q = d / p + 1;
	q = max(q, (a + p - 1) / p);
	ans = min(ans, lcm(p * (q - d / p), p * q));
}
void Main() {
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return ;
	}
	if (a < b) swap(a, b);
	d = a - b, ans = 1ll << 60;
	for (ll i = 1; i * i <= d; i++) {
		if (d % i == 0) {
			upd(i);
			if (d != i * i) upd(d / i);
		}
	}
	cout << ans << '\n';
}

}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0);
	auto st = clock();
	int C = 0, T = 1;
	cin >> C >> T;
	while (T--) Loop1st::Main();
	cerr << fixed << setprecision(10) << "Time = " << 1. * (clock() - st) / CLOCKS_PER_SEC << '\n';
	return 0;
}
