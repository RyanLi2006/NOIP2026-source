#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c, T;
ll a, b, d, ans, res;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while(T--) {
		cin >> a >> b;
		d = abs(a - b);
		ans = a * b / __gcd(a, b);
		for(ll i = 1; i <= (int)sqrt(d); i++) {
			if(d % i == 0) {
				ll j = d / i;
				if(a % i == 0) {
					ans = min(ans, a * b / i);
				}
				else {
					ll t = i - a % i;
					ans = min(ans, (a + t) * (b + t) / i);
				}
				if(a % j == 0) {
					ans = min(ans, a * b / j);
				}
				else {
					ll t = j - a % j;
					ans = min(ans, (a + t) * (b + t) / j);
				}
			}
		}
		cout << ans << endl;
	}
	return 0;
}
