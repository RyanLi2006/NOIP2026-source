#include <bits/stdc++.h>
using namespace std;
char ca[12];
int ans = 0;
int n, q;
map <string, int> vis;
void dfs() {
	if(vis[ca]) return;
	else {
		vis[ca] = 1;
		int s = 0;
		for (int i = 0; i < (int)strlen(ca); ++i) {
			s += (ca[i] - '0');
		}
		int res = 1;
		for (int i = 1; i <= s; ++i) {
			res = q * res;
		}
		ans += res;
	}
	for (int i = 1; i <= n; ++i) {
		for (int j = 1; j <= i; ++j) {
			for (int z = i; z <= n; ++z) {
				char cc[12];
				memcpy(cc, ca, sizeof cc);
				for (int p = j; p <= z; ++p) {
					ca[p] = ca[i];
				}
				dfs();
				memcpy(ca, cc, sizeof ca);
			}
		}

	}
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		ans = 0;
		vis.clear();
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> ca[i];
		}
		dfs();
		cout << ans << '\n';
	}
	return 0;
}
