#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF = 1e9;
const int N = 1e5;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, T;
	cin >> c >> T;
	while(T--) {
		int a, b;
		cin >> a >> b;
		if(a > b) swap(a, b);
		ll d = b - a;
		if(d == 0 || b % a == 0) {
			cout << b << '\n';
			continue;
		}
		
		ll ans = (ll)a * b / __gcd(a, b);
		bool f = 1;
		for(int i = 2; i <= sqrt(d) + 1; ++i) {
			if(d % i == 0) {
				f = 0;
				break;
			}
		}
		if(f) {
			ll m = (a - 1) / d * d + d;
			cout << min(m * (m + d) / d, ans) << '\n';
			continue;
		}
		
		for(ll m = a; m < INF && (m - 1) % d != 0; m++) {
			ans = min(ans, m * (m + d) / __gcd(m, d));
		}
		cout << ans << '\n';
	}
	
	return 0;
} 
