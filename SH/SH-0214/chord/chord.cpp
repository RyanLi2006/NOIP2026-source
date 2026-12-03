#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll c, t, a, b;

ll gcd(ll a, ll b) {
	return b == 0 ? a : gcd(b, a%b);
}
ll lcm(ll a, ll b) {
	return a / gcd(a, b) * b;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	while (t--) {
		ll ans = INT_MAX, ans_a, ans_b;
		cin >> a >> b;
		//cin >> a;
		//cout << maxsys(a) << '\n';
		
		if (a == b) cout << a << '\n';
		if (a==0 || b == 0){
			if (a==0) cout << b << '\n';
			if (b == 0) cout << a << '\n';
		}
		
		for (int i=0; i<=100000; i++) {
			ll aa = a + i, bb = b + i;
			if (lcm(aa,bb) < ans) {
				ans = lcm(aa,bb);
				ans_a = aa; ans_b = bb;
			}
		}
		//cout << ans_a <<  ' ' << ans_b << '\n';
		cout << ans << '\n';
		
	}
	
	return 0;
} 
