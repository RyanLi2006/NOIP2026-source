# include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e5 + 10;
int n, q;
struct Node {
	int x, a;
}e[N];
ll ans[N], sum[N];
vector<ll> v;
int main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int _, T;
	cin >> _ >> T;
	while (T --) {
		cin >> n >> q;
		for (int i = 1; i <= n; i ++) cin >> e[i].a, ans[i] = 0, sum[i] = 0;
		for (int i = 1; i <= n; i ++) cin >> e[i].x;
		if (_ >= 15 && _ <= 17) {
			v.clear();
			v.push_back(-1e18);
			for (int i = 1; i <= n; i ++) {
				ans[i] = ans[i - 1];
				if (ans[i] + sum[i - 1] < e[i].a) ans[i] = e[i].a - sum[i - 1];
				v.push_back(ans[i]);
				sum[i] = sum[i - 1] + e[i].a;
			}
			while (q --) {
				ll a, x, t;
				cin >> a >> x >> t;
				int l = 1, r = n;
				while (l < r) {
					int mid = l + r >> 1;
					if (e[mid].x > x + t) r = mid;
					else l = mid + 1;
				}
				l --;
				int S = upper_bound(v.begin(), v.end(), a) - v.begin() - 1;
				if (a > ans[n]) S = n;
				S = min(S, l);
				if (x + t > e[n].x) S = n;
				cout << a + sum[S] << ' ';
			}
			cout << '\n';
			continue;
		} 
		while (q --) {
			ll a, x, t;
			cin >> a >> x >> t;
			if (x > e[n].x) {
				cout << a << ' ';
				continue;
			}
			int l = 1, r = n;
			while (l < r) {
				int mid = l + r >> 1;
				if (e[mid].x > x) r = mid;
				else l = mid + 1;
			}
			bool flag = true;
			l --;
			while (1) {
				if (e[l].a > a && e[r].a > a) break;
				if (flag) {
					if (r > n) break;
					t -= e[r].x - x;
					if (t < 0) break;
					if (a >= e[r].a) {
						a += e[r].a;
						x = e[r].x;
						r ++;
					} else {
						flag = false;
						x = e[r].x;
						continue;
					}
				} else {
					if (l < 0) break;
					t -= x - e[l].x;
					if (t < 0) break;
					if (a >= e[l].a) {
						a += e[l].a;
						x = e[l].x;
						l --;
					} else {
						flag = true;
						x = e[l].x;
					}
				}
			}
			cout << a << ' ';
		}
		cout << '\n';
	}
	return 0;
}
