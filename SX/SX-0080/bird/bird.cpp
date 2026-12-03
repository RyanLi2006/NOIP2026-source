#include <bits/stdc++.h>
using namespace std;
int a[10000000], b[10000000];
int n, p;
int ans;

void dfs(int fa, int cnt) {
	if (cnt == n + 1)
		ans++;
	for (int i = 1; i <= n; ++i) {
		if (fa > cnt - 1 && i < fa && cnt > 1)
			continue;
		dfs(i, cnt + 1);
	}
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {

		cin >> n >> p;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; ++i)
			dfs(0, 1);
	}
	cout << ans;
}
