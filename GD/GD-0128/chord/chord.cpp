#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b;
int gcd(int a, int b) {
	if(a < b) swap(a, b);
	if(!b) return a;
	else return gcd(b, a % b);
}
bool is_prime(int x) {
	if(x <= 1) return 1;
	for(int i = 1; i * i <= x; i++) if(x % i == 0) return 0;
	return 1;
}
int find_ans(int a, int b, int x) {
	return (a + x) * (b + x) / gcd(a + x, b + x);
}
void solve() {
	cin >> a >> b;
	if(a > b) swap(a, b);
	int d = b - a;
	int ans = a * b / gcd(a, b);
	if(!d) ans = a;
	else if(b % a == 0) ans = b;
	else {
		int x1 = min(d - (a % d), d - (b % d));
		ans = min(ans, find_ans(a, b, x1));
		for(int i = 1; i * i <= d; i++) {
			if(d % i == 0) {
				int x = i, y = d / i;
				int x2 = min(x - (a % x), x - (b % x)), x3 = min(y - (a % y), y - (b % y));
				ans = min(ans, find_ans(a, b, x2));
				ans = min(ans, find_ans(a, b, x3));
			}
		}
	}
	cout << ans << '\n';
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
