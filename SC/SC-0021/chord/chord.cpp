#include<bits/stdc++.h>
#define nmf(i,s,e) for(int i=s;i<=e;i++)
#define ref(i,s,e) for(int i=s;i>=e;i--)
using namespace std;
typedef long long LL;
typedef unsigned long long uLL;
void solve() {
	LL a, b;
	cin >> a >> b;
	if (a < b)swap(a, b);
	if (a == b) {
		cout << a << '\n';
		return;
	}
	LL d = a - b;
	LL ans = 0x3f3f3f3f3f3f3f3f;
	for (LL i = 1; i * i <= d; i++) {
		if (d % i)continue;
		LL A = (a + i - 1) / i * i;
		LL B = (b + i - 1) / i * i;
		ans = min(ans, A * B / i);
		if (i * i != d) {
			LL j = d / i;
			A = (a + j - 1) / j * j;
			B = (b + j - 1) / j * j;
			ans = min(ans, A * B / j);

		}
	}
	cout << ans << '\n';
}
signed main() {
#ifndef LOCAL
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, T = 1;
	cin >> c >> T;
	while (T--)
		solve();
	return 0;
}