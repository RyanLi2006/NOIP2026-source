#include <bits/stdc++.h>
#define ll long long
#define rep(i, j, k) for(int i=j; i<=k; i++)
#define dow(i, j, k) for(int i=j; i>=k; i--)
using namespace std;
const int N = 1e5 + 10;
int c, t;
ll a, b;
ll ans;
void chk(ll x) {
	ll dx = ceil(1.0 * b / x) * x;
	ll dy = a + dx - b;
//	cout << "dx " << dx << " " << dx - b << "\n";
//	cout << dx << " " << dy << "\n";
	ans = min(ans, dx * dy / __gcd(dx, dy));
	return ;
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> c >> t;
//	cout << c << " " << t;
	while (t--) {
		cin >> a >> b;
		ans = a * b / __gcd(a, b);
		if (a < b) swap(a, b);
	//	cout << a - b << "\n";
		for (ll i = 1; i * i <= a - b; i++) {
			if (!((a - b) % i)) {
			//	cout << "i: " << i << "\n";
				chk(i);
				ll k = (a - b) / i;
				if (i != k) chk(k);
			}
		}
		cout << ans << "\n";
	}
	return 0;
}