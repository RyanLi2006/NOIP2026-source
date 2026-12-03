#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c, t, a, b;
ll gcd(ll x, ll y){
	if (x < y){
		swap(x, y);
	}
	if (!y){
		return x;
	}
	gcd(y, x % y);
}
bool cc(ll x){
	if (x <= 1){
		return 0;
	}
	for (ll i = 2;i * i <= x;i++){
		if (x % i == 0){
			return 0;
		}
	}
	return 1;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for (ll tt = 1;tt <= t;tt++){
		cin >> a >> b;
		if (a == b){
			cout << a << "\n";
			continue;
		}
		if (a < b){
			swap(a, b);
		}
		if (cc(a - b)){
			ll ans = a * b / gcd(a, b), aa = ceil(1.0 * a / (a - b)) * (a - b), bb = aa + b - a;
			ans = min(ans, aa * bb / gcd(aa, bb));
			cout << ans << "\n";
			continue;
		}
		ll aa = a, bb = b, ans = a * b / gcd(a, b);
		while (gcd(aa, bb) != a - b){
			ans = min(ans, aa * bb / gcd(aa, bb));
			aa++;
			bb++;
		}
		ans = min(ans, aa * bb / gcd(aa, bb));
		cout << ans << "\n";
	}
	return 0;
}
