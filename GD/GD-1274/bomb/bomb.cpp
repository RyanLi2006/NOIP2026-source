#include<bits/stdc++.h>
#define rep(i, j, k) for (int i = (j); i <= (k); ++i)
#define dwn(i, j, k) for (int i = (j); i >= (k); --i)
using namespace std;
const int N = 2e5+ 7;
int sum[N];
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c, T;
	cin >> c >> T;
	while (T--) {
		int n, q;
		cin >> n >> q;
		vector<int> st;
		st.emplace_back(0);
		rep(i, 1, n) {
			int a, b;
			cin >> a >> b;
			st.emplace_back(b);
		}
		sort(st.begin(), st.end());
		rep(i, 1, n) sum[i] = sum[i-1] + st[i];
		while (q--) {
			int w, r;
			cin >> w >> r;
			w = w / 2 + r;
			cout << sum[n] - sum[w] << '\n';
		}
	}
	return 0;
}
