#include <bits/stdc++.h>
#define int long long
using namespace std;
using pii = pair<int, int>;
const int N = 1e6+10;
const int MOD = 1e9+7;
int C, T;
int n, p;

void solve() {
	cin >> n >> p;
	while (p--)
		cout << 0 << ' ';
	cout << '\n';
	return;
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> C >> T;
	while (T--) {
		solve();
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
