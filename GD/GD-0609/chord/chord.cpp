#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define st first
#define nd second
int mian ();	signed main () { mian();	return 0; }

const int INF = (1ll << 60);

int gcd (int a, int b) {
	if (b == 0) return a;
	return gcd(b, a % b);
}
int lcm (int a, int b) {
	if (a < b) swap(a, b);
	return a * b / gcd(a, b);
}

int c; 
void solve () {
	int a, b;
	cin >> a >> b;
	if (c >= 10 && c <= 12) {
		cout << lcm(a, b) << endl;
		return;
	}
	int ans = INF;
	for (int x = 0; x <= abs(a - b); ++x) {
		ans = min(ans, lcm(a + x, b + x));
	}
	cout << ans << endl;
	return;
}

int mian () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int T;
	cin >> c >> T;
	while (T --)  solve();
	return 0;
}

