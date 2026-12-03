#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5 + 10;
int n, c, T, a[N], b[N], q;
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	for (int i = 1; i <= n; i ++) cin >> b[i];
	while (q --) {
		int id, x, t; cin >> x >> id >> t;
		int r = upper_bound(b + 1, b + 1 + n, id) - b;
		if (r == n + 1) {
			cout << x <<' ';
			continue;
		}
		int l = r - 1;
loop :
			while (t >= b[r] - id && x >= a[r] && r <= n && id < b[r]) {
				x += a[r]; 
				t -= abs(id - b[r]);
				id = b[r];
				r ++;
			}
			if (r != n + 1){
				t -= abs(id - b[r]);
				id = b[r];
			}
			while (t >= abs(id - b[l]) && x >= a[l] &&l >= 1 && id > b[l] && r != n + 1) {
				x += a[l];
				t -= abs(id - b[l]);
				id = b[l];
				l --;
			}
			if (l != 0) {
				t -= abs(id - b[l]);
				id = b[l];
			}
			if (t >= abs(id - b[r]) && x >= a[r] && r <= n && r != n + 1 && x != 0)
				goto loop;
			
		cout <<x << ' ';
	}
	cout << '\n';
	return;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while (T --) {
		solve();
	}
	return 0;
}
