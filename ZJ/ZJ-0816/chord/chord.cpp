#include<bits/stdc++.h>
using namespace std;

#define int long long
#define rep(i, a, b) for (int i = (a); i <= (b); ++ i)
#define repb(i, a, b) for (int i = (a); i >= (b); -- i)

const int N = 1e5 + 10;
int T, a, b, cnt[N], c[N], len;
vector<int> vec;

int gcd(int x, int y) {
	return y == 0 ? x : gcd(y, x % y);
}

inline int lcm(int x, int y) {
	return x / gcd(x, y) * y;
}

void dfs(int p, int nw) {
	vec.emplace_back(nw);
	if (p > len) return ;
	int xx = 1;
	rep (i, 0, cnt[p]) {
		dfs(p + 1, nw * xx);
		xx *= c[p];
	}
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> T >> T;
	while (T--) {
		cin >> a >> b;
		if (a > b) swap(a, b);
		int ans = lcm(a, b);
		int x = b - a;
		if (x == 0) {
			cout << ans << '\n';
			continue;
		}
//		cout << x << '\n';
		// x % a == 0
		if (a <= x) {
			len = 0; vec.clear();
			for (int i = 2; i * i <= x; ++ i) {
				if (x % i == 0) {
					c[++ len] = i;
					cnt[len] = 0;
					while (x % i == 0) {
						cnt[len] ++;
						x /= i;
					}
				}
				
				
			}
			if (x > 1) {
				c[++ len] = x;
				cnt[len] = 1;
			}
//			rep (i, 1, len) cout << c[i] << ' ' << cnt[i] << '\n';
			dfs(1, 1);
			for (int i : vec) {
//				cout << i << ' ';
				if (i >= a) ans = min(ans, lcm(i, b + (i - a)));
			}
//			cout << '\n';
//			int k = (x - x % a) % x;
//			cout << k << ' ' << a + k << ' ' << b + k << '\n';
//			ans = min(ans, lcm(a + k, b + k));
		}
		// a % x == 0
		x = b - a;
		int k = x - a % x;
		if (k == x) k = 0;
//		cout << k << ' ' << a + k << ' ' << b + k << '\n';
		ans = min(ans, lcm(a + k, b + k));
		cout << ans << '\n';
	}
	
	return 0;
}
