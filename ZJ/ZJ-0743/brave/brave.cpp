#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define fi first
#define se second
#define vec vector
#define pb push_back
#define pii pair< int, int >
#define pll pair< ll, ll >

const int N = 5e5 + 10;
const ll inf = 1e18;

int n, q;
ll a[N], x[N], sum[N];
ll st[N][20];
int lg[N];

int query(int l, int r) {
	int t = lg[r - l + 1];
	return max(st[l][t], st[r - (1 << t) + 1][t]);
}

int find_pre(int p, ll s) {
	for (int t = lg[n]; t >= 0; t --) {
		if (p >= (1 << t) && query(p - (1 << t) + 1, p) <= s) p -= (1 << t);
	}
	return p;
}

int find_nxt(int p, ll s) {
	for (int t = lg[n]; t >= 0; t --) {
		if (p + (1 << t) - 1 <= n && query(p, p + (1 << t) - 1) <= s) p += (1 << t);
	}
	return p;
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) {
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	a[0] = a[n + 1] = 1e18;
	x[0] = -1e18, x[n + 1] = 1e18;
	for (int i = 1; i <= n; i ++) {
		cin >> x[i];
	}
	for (int i = 2; i <= n; i ++) {
		lg[i] = lg[i >> 1] + 1;
	}
	for (int i = 1; i <= n; i ++) {
		st[i][0] = a[i];
	}
	for (int j = 1; (1 << j) <= n; j ++) {
		for (int i = 1; i + (1 << j - 1) <= n; i ++) {
			st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
		}
	}
	while (q --) {
		ll b, y, t; cin >> b >> y >> t; 
		int p = lower_bound(x + 1, x + n + 1, y) - x;
		if (min(a[p], a[p - 1]) > b || t < x[p] - y) {
			cout << b << " ";
			continue;
		}
		t -= x[p] - y;
		int l, r, o, pos;
		if (a[p] <= b) l = p, r = p, o = 1, pos = p;
		else {
			if (t < x[p] - x[p - 1]) {
				cout << b << " ";
				continue;
			}
			else t -= x[p] - x[p - 1], l = p - 1, r = p - 1, o = -1, pos = p - 1;
		}
		while (1) {
			ll mn_ = min(a[l - 1], a[r + 1]);
			if (mn_ > b + sum[r] - sum[l - 1]) break;
			if (o == 1) {
				int nr = find_nxt(r + 1, b + sum[r] - sum[l - 1]);
				if (t < x[nr] - x[pos]) {
					r = max(r, (int)(upper_bound(x + 1, x + n + 1, x[pos] + t) - x - 1));
					break;
				}
				t -= x[nr] - x[pos]; pos = nr; r = nr - 1;
				if (b + sum[r] - sum[l - 1] < a[nr]) o = -o;
			}
			else {
				int nl = find_pre(l - 1, b + sum[r] - sum[l - 1]);
				if (t < x[pos] - x[nl]) {
					l = min(l, (int)(lower_bound(x + 1, x + n + 1, x[pos] - t) - x));
					break;
				}
				t -= x[pos] - x[nl]; pos = nl; l = nl + 1;
				if (b + sum[r] - sum[l - 1] < a[nl]) o = -o;
			}
		}
		cout << b + sum[r] - sum[l - 1] << " ";
	}
	cout << '\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	clock_t st = clock();

	int c, T = 1;
	cin >> c >> T;
	while (T --) solve();

	clock_t ed = clock();
	cerr << "time: " << (double)(ed - st) / CLOCKS_PER_SEC << '\n';

	return 0;
}