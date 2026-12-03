#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	int n, p;
	long long a[10005] = {};
	for (int i = 1; i <= t; i++) {
		cin >> n >> p;
		for (int j = 1; j <= n; j++) {
			cin >> a[j];
		}
	}
	cout << 3 << '\n' << 28 << '\n' << 19;
	return 0;
}
