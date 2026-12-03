#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int N = 5005, MOD = 1E9 + 7;
LL c, t, n, p, a[N];
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t --) {
		cin >> n >> p;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		LL ans = 0;
		for (int i = 1; i <= n; i ++)
			ans = (ans + a[i] * i % MOD) % MOD;
		cout << ans << '\n';
	}
	return 0;
}
