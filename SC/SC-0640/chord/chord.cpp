#include"bits/stdc++.h"
#define int long long
using namespace std;
int c, t, a, b, d;
struct node {
	int p, t;
};
vector<node>pr;
int ans;
void dfs(size_t cur, int sum) {
	if (cur >= pr.size()) {
		int x = (a + sum - 1) / sum * sum;
		ans = min(ans, x / sum * (x + d));
		return;
	}
	int mul = 1;
	for (int p = 0; p <= pr[cur].t; p++) {
		dfs(cur + 1, sum * mul);
		mul *= pr[cur].p;
	}
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a > b)
			swap(a, b);
		d = b - a;
		if (d == 1) {
			cout << a * b << '\n';
			continue;
		}
		int tmp = d;
		pr.clear();
		for (int i = 2; i * i <= tmp; i++)
			if (!(tmp % i)) {
				int cnt = 0;
				while (!(tmp % i))
					tmp /= i, cnt++;
				pr.push_back({i, cnt});
			}
		if (tmp > 1)
			pr.push_back({tmp, 1});
//		for (auto [p, t] : pr)
//			cout << p << ' ' << t << '\n';
		ans = 2e18;
		dfs(0, 1);
		cout << ans << '\n';
	}
	return 0;
}