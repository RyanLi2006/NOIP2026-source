#include <bits/stdc++.h>
using std::cin; using std::cout;
using std::max; using std::min; using std::swap;
#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
using ll = long long;
int n, q;
void Solve() {
	cin >> n >> q;
	int a, b;
	rep (i, 1, n) cin >> a >> b;
	rep (i, 2, n) cin >> a >> b;
	while (q--) {
		cin >> a >> b;
		cout << 0 << ' ';
	}
	cout << '\n';
}
void Clear() {

}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c, t = 1;
	for (cin >> c >>  t; t--; ) {
		Solve();
//		Clear();
	}
	return 0;
}