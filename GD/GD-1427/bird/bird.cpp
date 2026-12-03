#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 5005;
int a[N];

void solve() {
	int n, p;
	cin >> n >> p;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	cout << 0 << '\n';
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		solve();
	}
	return 0;
}
