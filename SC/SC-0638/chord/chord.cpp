#include <bits/stdc++.h>
#define rep(i, l, r) for(int i = (l); i <= (r); i ++ )
#define per(i, l, r) for(int i = (l); i >= (r); i -- )
#define frein(s) freopen(s, "r", stdin)
#define freout(s) freopen(s, "w", stdout)
#define int long long
#define endl '\n'
using namespace std;

const int INF = 0x3f3f3f3f3f3f3f3f;
int c, t; 

signed main() {
	frein("chord.in"), freout("chord.out");
	cin.tie(0) -> sync_with_stdio(0);
	cin >> c >> t;
	while(t -- ) {
		int a, b;
		cin >> a >> b;
		if(a > b) swap(a, b);
		if(a == b) {
			cout << a << endl;
			continue;
		}
		int k = b - a, ans = INF;
		rep(i, 1, sqrt(k)) {
			if(k % i == 0) {
				int hi = (a + i - 1) / i * i - a;
				ans = min(ans, (a + hi) * (a + hi + k) / i);
				hi = (a + k / i - 1) / (k / i) * (k / i) - a;
				ans = min(ans, (a + hi) * (a + hi + k) / (k / i));
			}
		}
		cout << ans << endl;
	}
	return 0;
}