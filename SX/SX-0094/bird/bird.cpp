#include <bits/stdc++.h>
using namespace std;
int s[5010], a[5010],  g[5010], h[5010], z[50000];

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		int n, p, ans;
		cin >> n >> p;
		for (int j = 1; j <= n; j++) {
			cin >> s[i];
		}
		cout << pow(p, n) << endl;
	}
	return 0;
}