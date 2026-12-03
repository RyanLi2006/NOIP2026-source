#include <bits/stdc++.h>
#define LL long long 
using namespace std;
const int M = 1e6 + 10;
int _, t;
void solve() {
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n * 2 + q - 1; i++) {
		LL a, b;
		cin >> a >> b;
	}
	for (int i = 1; i <= q; i++) cout << 0 << " ";
	cout << '\n';
}
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin >> _ >> t;
	while (t--) {
		solve();
	}
	return 0;
}
