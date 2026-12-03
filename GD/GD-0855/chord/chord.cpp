#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a, ll b) {
	if(a < b) swap(a, b); // a > b
	if(a % b == 0) return b;
	gcd(b, a % b);
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin); 
	freopen("chord.out", "w", stdout); 
	int t, c;
	cin >> c >> t;
	while(t -- ) {
		ll a, b, ans;
		cin >> a >> b;
		ans = a * b / gcd(a, b);
		if(a > b) swap(a, b);
		if(a == b) {
			cout << a << "\n";
			continue ;
		}
		ll now = b - a;
		ll aa, bb;
		if(a % now == 0) ans = min(ans, a * b / gcd(a, b));
		else {
			aa = (a / now + 1) * now, bb = b + (aa - a);
			ans = min(ans, aa * bb / gcd(aa, bb));
		}
		if(a <= now) {
			ll ls = 2e18;
			for(ll i = 1; i * i <= now; i ++ ) {
				if(now % i == 0) {
					if(i >= a) ls = min(i, ls);
					if(now / i >= a) ls = min(now / i, ls);
				}
			}
			b += ls - a;
			ans = min(ans, b);
		} 
		cout << ans << "\n";
	}
}
