#include <iostream>
#include <cmath>
using namespace std;
typedef long long ll;

const int N = 5e5 + 5;
const ll inf = 1e18;
ll n, q;

ll a[N], x[N];
ll need[N], sum[N];

int query(int zx) {
	int l = 1, r = n;
	while (l < r) {
		int mid = (l + r) >> 1;
		if (x[mid] > zx) r = mid;
		else l = mid + 1;
	}
	return l;
}

void solve1() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) cin >> x[i];
	x[n + 1] = inf;
	x[0] = -inf;
	while (q--) {
		ll b, y, r;
		cin >> b >> y >> r;
		ll d = 1;
		ll rm = query(y), lm = rm - 1;
		//cout << x[rm] << '=';
		while (1) {
			int mb;
			if (d > 0) {
				if (x[rm] - y <= r) r -= x[rm] - y, y = x[rm], mb = rm;
				else break;
			}
			else {
				if (y - x[lm] <= r) r -= y - x[lm], y = x[lm], mb = lm;
				else break;
			}
			if (a[mb] <= b) {
				b += a[mb];
				if (mb == lm) --lm;
				else if (mb == rm) ++rm;
			}
			else {
				d = -d;
				if (d > 0 && a[rm] > b) break;
				else if (d < 0 && a[lm] > b) break;
			}
			//cout << x[rm] << ' ' << rm << ' ' << y << "===\n";
		}
		cout << b << ' ';
	}
	cout << '\n';
	return ;
}

void solve2() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n >> q;
	x[0] = -inf;
	x[n + 1] = inf;
	for (int i = 1; i <= n; ++i) cin >> a[i];
	for (int i = 1; i <= n; ++i) cin >> x[i];
	for (int i = 1; i <= n; ++i) sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; ++i) need[i] = max(need[i - 1], a[i] - sum[i - 1]);
	cout << n << q;
	while (q--) {
		ll b, y, r;
		cin >> b >> y >> r;
		ll xl = 0, xr = n;
		cout << b << y << r;
		while (xl < xr) {
			int mid = (xl + xr + 1) >> 1;
			if (x[mid] - y <= r && need[mid] <= b) xl = mid;
			else xr = mid - 1;
		}
		cout << sum[xl] + b << ' ';
	}
	cout << '\n';
	for (int i = 1; i <= n; ++i) sum[i] = need[i] = 0;
	return ;
}

int main () {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	if (0 <= c && c <= 6 && c != 3) while (t--) solve1();
	else if (15 <= c && c <= 17) while(t--) solve2();
	else while (t--) solve1();
	return 0;
}