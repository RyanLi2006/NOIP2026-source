#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5;

int c, _, n, q;
int a[N], x[N], ans[N];
struct node {
	int b, y, t, id;
	bool operator < (const node &f) const { return y < f.y; }
} ve[N];

void solve () {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	x[n + 1] = 1e18, x[0] = -1e18;
	for (int i = 1; i <= q; i++) 
		cin >> ve[i].b >> ve[i].y >> ve[i].t, ve[i].id = i, ans[i] = ve[i].b;
	sort (ve + 1, ve + 1 + q);
	for (int i = 1; i <= q; i++) {
		if (ve[i].y > x[n]) break;
		if (ve[i].y < x[1]) {
			int pos = 1;
			while (x[pos] - ve[i].y <= ve[i].t && ve[i].b >= a[pos] && pos <= n) 
				ve[i].b += a[pos], pos++;
			ans[ve[i].id] = ve[i].b;
			continue;
		}
		int posr = upper_bound (x + 1, x + 1 + n, ve[i].y) - x;
		int posl = posr - 1;
		int now = ve[i].b, tim = 0, limt = ve[i].t;	
		tim += x[posr] - ve[i].y;
		while (posr <= n && posl && (now >= a[posl] || now >= a[posr]) && tim <= limt) {
			while (now >= a[posr] && tim <= limt && posr <= n) 
				now += a[posr], posr++, tim += x[posr] - x[posr - 1];
			tim += x[posr] - x[posl];
			while (now >= a[posl] && tim <= limt && posl)
				now += a[posl], posl--, tim += x[posl + 1] - x[posl];
			tim += x[posr] - x[posl];
		}
		ans[ve[i].id] = now;
	}
	for (int i = 1; i <= q; i++) cout << ans[i] << " ";
	cout << "\n";
}

signed main () {
	ios::sync_with_stdio (false);
	cin.tie (nullptr);
	cout.tie (nullptr);
	freopen ("brave.in", "r", stdin);
	freopen ("brave.out", "w", stdout);
	cin >> c >> _;
	while (_--) solve ();
	return 0;
}