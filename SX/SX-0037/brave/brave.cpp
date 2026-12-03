#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+5;
int n, q;
ll minn = LLONG_MAX;
ll a[N];
bool v[N], cnt[N];
int x[N];

int find(int s) {
	int m = lower_bound(x + 1, x + 1 + n, s) - x;
	return m;
}

ll moni(ll sa, ll sx, ll r) {
	if (sa < minn) {
		return sa;
	}
	int fx = 1, tot = 0;
	int rr = find(sx);
	int ll = rr - 1;
	while (r) {
//		cout << r << endl;
		int id;
		if (fx == 1)
			id = rr;
		else
			id = ll;
		r -= (abs(x[id] - sx));
		sx = x[id];
		if (r < 0 || tot >= n || (id > n && fx == 1) || (id <= 0 && fx == -1))
			break;
		if (sa >= a[id]) {
			sa += a[id];
			tot++;
			if (fx == 1)
				rr++;
			else
				ll--;
		} else {
			if (cnt[id])
				break;
			fx = fx == 1 ? -1 : 1;
			cnt[id] = 1;
		}
//		cout << 'a' << id << ' ' << r << ' ' << sa << ' ' << sx << ' ' << fx << '\n';
	}
	return sa;
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		minn = min(a[i], minn);
	}
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	for (int i = 1; i <= q; i++) {
		ll b, y, r;
		cin >> b >> y >> r;
		cout << moni(b, y, r) << ' ';
		memset(v, 0, sizeof v);
		memset(cnt, 0, sizeof cnt);
	}
	cout << '\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--) {
		solve();
		minn = LLONG_MAX;
	}
	return 0;
}
