#include<bits/stdc++.h>
using namespace std;
#define ll long long
int cc, T;
ll a, b;
ll gcdd (ll a, ll b) {
	if (b == 0) return a;
	return gcdd (b, a % b); 
}
bool isp (ll x) {
	ll len = sqrt(x);
	for (int i = 1; i <= len; i++) 
		if (x % i == 0) return false;
	return true; 
}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> cc >> T;
	while (T--) {
		cin >> a >> b;
		if (a > b) swap(a, b);//make sure b > a;
		if (a == b) {
			cout << a << "\n";
			continue;
		} else if (b - a == 1) {
			cout << a * b << "\n";
			continue;
		} else if (b % a == 0) {
			cout << b << "\n";
			continue;
		}
		ll dif = b - a, i;
		if (dif < a) {//ex6 wa
			ll ans = a * b / gcdd(a, b);
			for (int i = 1; i <= dif; i++) 
				ans = min(ans, (a + i) * (b + i) / gcdd(a + i, b + i));
			cout << ans << "\n";
			continue;
		} else {
			if (isp(dif) && a < dif) {
				cout << 2 * dif << "\n";
				break;
			}
			for (i = 1; i <= dif; i++) 
				if (dif % (a + i) == 0) break;
			cout << b + i << "\n";
		}
	}
	return 0;
}