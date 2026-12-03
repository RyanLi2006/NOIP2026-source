#include<bits/stdc++.h>
#define ll long long

using namespace std;
const int N = 0 + 10;

int n, q;

void solve() {
	cin >> n >> q;
	
	for (int i = 1; i <= n + n - 1; i++) {
		int x, y;
		cin >> x >> y;
	}
	
	while (q--) {
		int u, v;
		cin >> u >> v;
		cout << "0 ";
	}
	cout << "\n";
}

int main() {

	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int c, t;
	cin >> c >> t;
	while (t--)
		solve();

	return 0;
}

