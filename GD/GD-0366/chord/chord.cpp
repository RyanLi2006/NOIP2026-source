#include <bits/stdc++.h>
#define int long long
using namespace std;
int cas, twt;
int a, b;
int ask(int d) {
	int x = ((a - 1) / d + 1) * d - a;
	return (a + x) * (b + x) / d;
}
void solve() {
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return ;
	}
	if (a < b) swap(a, b);
	int d = a - b, ans = 9e18;
	for (int i = 1; i * i <= d; i++) if (d % i == 0) {
		ans = min(ans, ask(i));
		ans = min(ans, ask(d / i));
	}
	cout << ans << '\n';
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> cas >> twt;
	while (twt--) solve();
}
