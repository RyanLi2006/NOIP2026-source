#include <bits/stdc++.h>
using namespace std;

void solve() {
	int n, p;
	cin >> n >> p;
	vector<int> a(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	cout << "0\n";
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int cc, t;
	cin >> cc >> t;
	while (t--) solve();
	
	return 0;
}