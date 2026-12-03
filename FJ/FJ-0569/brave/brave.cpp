#include <bits/stdc++.h>
#define int long long
using namespace std;
int c, t, n, q;
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t --) {
		cin >> n >> q;
		vector<int> a(n + 1), x(n + 1);
		vector<bool> d(n + 1);
		for(int i = 1; i <= n; ++ i) cin >> a[i];
		for(int i = 1; i <= n; ++ i) cin >> x[i];
		int b, y, r;
		while(q --) {
			cin >> b >> y >> r;
			int dir = 1;
			auto tmp = lower_bound(x.begin() + 1, x.end(), y);
			if(tmp == x.end()) {
				cout << b << ' ';
				continue;
			}
			int nxt = tmp - x.begin();
			for(int i = 1; i <= n; ++ i) d[i] = false;
			while(r > 0) {
//				cout << nxt << ':' << r<< ' ' << b << '\n';
				if(nxt > n || nxt < 1) break;
				r -= abs(x[nxt] - y);
				if(r < 0) break;
				y = x[nxt];
				if(!d[nxt]) {
					if(b >= a[nxt]) d[nxt] = true, b += a[nxt];
					else dir = -dir;
				}
				nxt += dir;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0; 
}
