#include<bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

void solveB() {
	int n, q;
	cin >> n >> q;
	vector<int> a(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i] >> a[i];
	}
	sort(a.begin() + 1, a.end());
	while (q--) {
		int w,r;cin >> w >> r;
		cout << (w + r <= n ? a[n - w - r] : 0) << " ";	
	}
	cout << endl;
}

signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, T = 1;
	cin >> c >> T;
	while (T--) {
		solveB();
	}
	return 0;
}
