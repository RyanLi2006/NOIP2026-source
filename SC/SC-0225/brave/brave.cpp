#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solveA() {// 性质 A，test 1 2 4 5 6，复杂度 sum t
	int n, q;
	cin >> n >> q;
	vector<ll> a(n + 1);
	vector<ll> x(n + 1);
//	vector<int> pos_to_a(n + 1);
//	vector<int> idx(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; ++i) {
		cin >> x[i];
	}
	while (q--) {
		ll power, cur, t;
		cin >> power >> cur >> t;
		vector<int> vis(n + 1);
		ll s = lower_bound(x.begin() + 1, x.end(), cur) - x.begin();
		t -= abs(cur - x[s]);
//		cout << s << '\n';
		cur = s;
		ll flip = 1;
		while (t >= 0 && cur <= n && cur >= 1) {
//			cout << t << ' ' << cur << ' '<< x[cur] <<' '<<a[cur] << '\n';
			if (power >= a[cur] && !vis[cur]) power += a[cur], vis[cur] = true;
			else if(power < a[cur]) flip = -flip;
			int nxt = cur + flip;
			t -= abs(x[nxt] - x[cur]);
			cur = nxt;
		}
		cout << power << ' ';
	}
	cout << '\n';
}

void solveC() {
	int n, q;
	cin >> n >> q;
	vector<ll> a(n + 1);
	vector<ll> x(n + 1);
	vector<ll> pre(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	for (int i = 1; i <= n; ++i) {
		cin >> x[i];
	}
	vector<tuple<ll, ll, ll, int> > query;
	for (int i = 1; i <= q; ++i) {
		ll power, cur, t;
		cin >> power >> cur >> t;
		query.push_back({power, cur, t, i});
	}
	sort(query.begin(), query.end());
	vector<ll> ans(q + 1);
	int R = 0;
	for (auto &[power, cur, t, i] : query) {
		if (x[R] >= cur + t) {
			ll res = power + pre[upper_bound(x.begin() + 1, x.end(), cur + t) - x.begin() - 1];
			ans[i] = res;
			continue;
		}
		t -= x[R] - cur;
		power += pre[R];
		cur = R + 1;
		while (t >= 0 && cur <= n && cur >= 1) {
			if (power >= a[cur]) power += a[cur++];
			else break;
			t -= x[cur] - x[cur - 1];
		}
		R = cur - 1;
		ans[i] = power;
	}
	for (int i = 1; i <= q; ++i) cout << ans[i] << ' ';
	cout << '\n';
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, t;
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	if(c <= 2 || (c >= 4 && c <=6)) while(t--) solveA();
	else while(t--) solveC();
	return 0;
}
/*0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000
*/