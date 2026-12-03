#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
int qpow(int a, int b) {
	int c = 1;
	while (b) {
		if (b & 1) {
			c = c * a % mod;
		}
		a = a * a % mod;
		b >>= 1;
	}
	return c;
}
int T, n, p, a[20], ans;
set<vector<int> > st;
void dfs() {
	if (st.count(vector<int>(a + 1, a + n + 1))) return;
	st.insert(vector<int>(a + 1, a + n + 1));
	int sum = 0;
	for (int i = 1; i <= n; i++) {
		sum += a[i];
	}
	ans = (ans + qpow(p, sum)) % mod;
	int tmp[20];
	memcpy(tmp, a, sizeof(a));
	for (int l = 1; l <= n; l++) {
		for (int r = l; r <= n; r++) {
			for (int x = l; x <= r; x++) {
				for (int t = l; t <= r; t++) {
					a[t] = x;
				}
				dfs();
				memcpy(a, tmp, sizeof(a));
			}
		}
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> T >> T;
	while (T--) {
		st.clear();
		ans = 0;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		dfs();
		cout << ans << endl;
	}
	cout.flush();
	return 0;
}
