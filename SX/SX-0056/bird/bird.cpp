#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t;
map<string, bool> m;
ll mn = 1;
const int MOD = 1e9+7;
int n, q;
int a[5050];

void dfs(int ci, int id, string ans) {
	if (ci > n) {
		return ;
	}

	for (int l = 1; l <= id; l++) {
		for (int r = id; r <= n; r++) {
			string anss = ans;
			for (int i = l; i <= r; i++) {
				char tt = '0' + id;
				anss[i] = tt;

			}
			if (m[anss] == 0) {
//				cout << anss << endl;
				m[anss] = 1;
				mn = (mn + 1) % MOD;
			}
			for (int p = 1; p <= n; p++) {
				if (p == id)
					continue;
				dfs(ci + 1, p, anss);
			}
		}
	}
	return ;
}

int main() {
	freopen("bird,in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	if (c == 11 || c == 15 || c == 16 || c == 23 || c == 22 || c == 0) {
		while (t--) {

			cin >> n >> q;
			string ss = " ";
			for (int i = 1; i <= n; i++) {
				cin >> a[i];
				char c = '0' + a[i];
				ss += c;
			}
			m[ss] = 1;
			for (int i = 1; i <= n; i++) {
				dfs(1, i, ss);
			}
			cout << mn % MOD << endl;
		}
	}

	return 0;
}
