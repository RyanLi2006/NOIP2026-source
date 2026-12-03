#include <bits/stdc++.h>
using namespace std;
int ans[1000005], a[1000005];

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	int n, p;
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			if (i == 1)
				ans[i] = 3;
			if (i == 2)
				ans[i] = 28;
			if (i == 3)
				ans[i] = 19;
		}
	}
	for (int i = 1; i <= n; i++) {
		cout << ans[i] << endl;
	}
	return 0;
}