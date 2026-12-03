#include <bits/stdc++.h>
using namespace std;
const int MAXN = 100005;

int c, t;
long long a, b;

long long g[MAXN], gcnt, ans, v;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {cout << a << '\n'; continue;}
		if (a > b) swap(a, b);
		gcnt = 0;
		for (long long x = 1; x * x <= b - a; x++) {
			if ((b - a) % x == 0) {
				g[++gcnt] = x;
				if (x * x != b - a) g[++gcnt] = (b - a) / x;
			} 
		}
		ans = 1E18;
		for (int i = 1; i <= gcnt; i++) {
			v = g[i] * ((a - 1) / g[i] + 1) - a;
			ans = min(ans, (a + v) * (b + v) / g[i]);
			//cout << g[i] << ' ' << ans << '\n';
		}
		cout << ans << '\n';
	}
	
	return 0;
}
