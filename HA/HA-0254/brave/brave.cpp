#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int N = 5e5 + 10;
const ll INF = 1LL << 60LL;

int cid; 
int n, q;
ll b, r, y, s[N], f[N], a[N], x[N];

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) 
		cin >> a[i];
	for (int i = 1; i <= n; i++)
		cin >> x[i];
	for (int i = 1; i <= n; i++)
		s[i] = s[i - 1] + a[i];
	f[0] = -INF;
	for (int i = 1; i <= n; i++)
		f[i] = max(f[i - 1], a[i] - s[i - 1]);
	x[0] = -INF;
	for (; q--; ) {
		cin >> b >> y >> r;
		if (y < x[1]) {
			int p = upper_bound(f, f + n + 1, b) - f - 1;
			int q = upper_bound(x, x + n + 1, r + y) - x - 1;
			if (b < f[1]) p = 0;
			if (r + y < x[1]) q = 0;
			p = max(p, 0); q = max(q, 0);
			b += s[min(p, q)]; 
		} else {
			int L = upper_bound(x + 1, x + n + 1, y) - x, R = L--;
			int si = 1, p, tot = 0;
			while (r > 0) {
				if (si == 1) {
					if (R > n) break;
					r -= x[R] - y, y = x[R], p = R;
				} else {
					if (L < 0) break;
					r -= y - x[L], y = x[L], p = L;
				}
				if (r < 0) break;
				if (b >= a[p]) {
					if (si == 1) R++;
					else L--;
					b += a[p];
					tot = 0;
				} else {
					si *= -1;
					tot++;
				}
				if (tot >= 2) break;
			}
		}
		cout << b;
		if (q) cout << " ";
	}
	cout << "\n";
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	int test;
	cin >> cid >> test; 
	for (; test--; )
		solve();
	return 0;
}

