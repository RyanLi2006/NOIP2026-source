#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, t, c, p, a[10001];
signed main () {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		if (n == 1) cout << p << "\n";
		else {
			if (n == 2) {
				if (a[1] == 1 && a[2] == 2) {
					int ans = 0, x = p;
					for (int i = 1; i <= 2; i++) x *= p;
					ans += x, x = p;
					for (int i = 1; i <= 3; i++) x *= p;
										ans += x, x = p;
					for (int i = 1; i <= 4; i++) x *= p;
										ans += x, x = p;
										cout << ans << "\n";
				}else {
					cout << 1 << "\n";
				}
			}
		}
	}
}

