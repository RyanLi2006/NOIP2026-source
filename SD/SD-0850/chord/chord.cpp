#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while ( t -- ) {
		int a, b;
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a-b == 1) {
			cout << a*b << "\n";
			continue;
		}
		if (a-b <= 1e4) {
			int ans = a*b;
			for (int i = 0; i <= a-b; i ++ ) {
				ans = min((a+i)*(b+i)/__gcd(a-b,b+i), ans);
			}
			cout << ans << "\n";
			continue;
		}
		int x=(a-1)/(a-b)*(a-b)-b;
		cout << min(a*b/__gcd(a,b), (a+x)*(b+x)/(a-b)) << "\n";
	} 
	return 0;
}
