# include<bits/stdc++.h>

# define int long long

using namespace std;

inline int gcd(int a, int b) {
	return (! b ? a : gcd(b, a % b));
}

int c, T;
int a, b, cur, ans;

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0) -> ios :: sync_with_stdio(false);

	cin >> c >> T;
	while (T --) {
		cin >> a >> b;
		if (a < b) swap(a, b);
		cur = a - b, ans = a / gcd(a, b) * b;
		for (int i = 1; i <= sqrt(cur); i ++)
			if (cur % i == 0) {
				int x = (i - (a % i)) % i, y = ((cur / i) - (a % (cur / i))) % (cur / i);
				ans = min(ans, (a + x) / gcd(a + x, b + x) * (b + x));
				ans = min(ans, (a + y) / gcd(a + y, b + y) * (b + y));
			}
		cout << ans << "\n";
	}

	return 0;
}
