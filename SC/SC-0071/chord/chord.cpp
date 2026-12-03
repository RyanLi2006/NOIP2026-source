#include<bits/stdc++.h>
#define int long long
using namespace std;

const int INF = 4e18;

int C, T, a, b, ans;
vector<pair<int, int>> v;

int lcm(int x, int y) {
	return x / __gcd(x, y) * y;
}

void dfs(int cur, int g) {
	if (cur >= v.size()) {
		int tmpa = (a % g ? a - a % g + g : a);
		int tmpb = (b % g ? b - b % g + g : b);
//		cerr << g << " " << tmpa << " " << tmpb << " " << lcm(tmpa, tmpb) << "\n";
		ans = min(ans, lcm(tmpa, tmpb));
		return;
	}
	int d = 1;
	for (int i = 0; i <= v[cur].second; i++)
		dfs(cur + 1, g * d), d *= v[cur].first;
}

int solve(int a, int b) {
	if (a < b)	swap(a, b);
	if (a == b)	return a;

	v.clear(), ans = INF;
	int t = a - b;
	for (int i = 2; i * i <= t; i++) {
		int cnt = 0;
		while (t % i == 0)	t /= i, cnt++;
		if (cnt)	v.push_back({i, cnt});
	}
	if (t != 1)	v.push_back({t, 1});
	dfs(0, 1);
	return ans;
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	cin >> C >> T;
	while (T--) {
		cin >> a >> b;
		cout << solve(a, b) << "\n";
	}

	return 0;
}