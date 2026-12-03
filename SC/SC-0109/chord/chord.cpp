#include<bits/stdc++.h>
#define ll long long
#define int ll
#define el cout<<"\n"
#define itn int
#define pii pair<int,int>
using namespace std;
int c, T = 1, n, a, b, ans;
void init() {
	ans = 1000000000000000000ll;
}
void solve() {
	init();
	cin >> a >> b;
	if (a > b)swap(a, b);
	int l = b - a;
	if (!l) {
		cout << a;
		el;
		return;
	}
	ans = a*b;
	for (int i = 1; i * i <= l; i++) {
		if (!(l % i)) {
			int x = a % i;
			if (x)x = i - x;
			int now = (a + x) / i*(b + x);
			if (now > 0)ans = min(ans, now);
			x = a % (l / i);
			if (x)x = (l / i) - x;
			now = (a + x) / (l / i) * (b + x);
			if (now > 0)ans = min(ans, now);
		}
	}
	cout << ans;
	el;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while (T--)solve();
	return 0;
}