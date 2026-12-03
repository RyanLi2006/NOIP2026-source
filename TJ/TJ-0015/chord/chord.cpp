#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int INF = 0x7f7f7f7f7f7f7f7f;
int c, t, a, b;

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a < b) swap(a, b);
		if (a == b) {
			cout << a << "\n";
			continue;
		}
		
		int diff = a - b;
		int ans = INF;
		for (int i = 1; i <= diff/i; ++i) {
			if (diff % i) continue;
			int fac1 = i, fac2 = diff/i;
			
			double tmp = (1.0 * b * fac1) / diff;
			int n = ceil(tmp), m = n + fac1;
			ans = min(ans, diff / fac1 * m * n);
			
			tmp = (1.0 * b * fac2) / diff;
			n = ceil(tmp), m = n + fac2;
			ans = min(ans, diff / fac2 * m * n);
		}
		cout << ans << "\n";
	}
	return 0;
}
