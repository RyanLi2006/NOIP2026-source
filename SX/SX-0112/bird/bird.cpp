#include <bits/stdc++.h>
using namespace std;
const int N = 5e3+10;
int c, T, a[N];

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		int n, p, ans = 0;
		cin >> n >> p;
		memset(a, 0, sizeof(a));
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			ans += a[i];
		}
		cout << ans;
	}

	return 0;
}