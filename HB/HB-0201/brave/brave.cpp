#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

const int MAXN = 5e5 + 10;
int c, t, a[MAXN], pos[MAXN];
bool vis[MAXN];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	//~ cout << c << ' ' << t << endl;
	while (t--) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; ++i) {
			cin >> pos[i];
		}
		long long bb;
		//~ cout << q << endl;
		for (int j = 1; j <= q; ++j) {
			long long b, y, r;
			cin >> b >> y >> r;
			bool dir = 1;
			int real_pos = lower_bound(pos + 1, pos + 1 + n, y) - pos;
			//~ cout << real_pos << endl;
			bb = b;
			if (real_pos <= n && bb >= a[real_pos] && r >= pos[real_pos] - y) {
				bb += a[real_pos];
				r -= pos[real_pos] - y;
				vis[real_pos] = 1;
			}
			else if (real_pos <= n && bb >= a[real_pos - 1] && r >= pos[real_pos] - y + pos[real_pos] - pos[real_pos - 1]) {
				//~ cout << pos[real_pos - 1] << endl;
				dir = 0;
				real_pos--;
				bb += a[real_pos];
				//~ cout << bb << endl;
				r -= y - pos[real_pos] + pos[real_pos] - pos[real_pos - 1];
				vis[real_pos] = 1;
			}
			else {
				cout << bb << ' ';
				continue;
			}
			while (real_pos >= 0 && real_pos <= n) {
				if (dir == 1) {
					if (real_pos + 1 > n) break;
					r -= pos[real_pos + 1] - pos[real_pos];
					real_pos++;
				}
				else {
					if (real_pos - 1 < 0) break;
					r -= pos[real_pos] - pos[real_pos - 1];
					real_pos--;
				}
				if (r < 0) break;
				if (bb >= a[real_pos] && !vis[real_pos]) {
					bb += a[real_pos];
					//~ cout << real_pos << endl;
					vis[real_pos] = 1;
				}
				else if (bb < a[real_pos] && !vis[real_pos]) {
					dir ^= 1;
				}
			}
			cout << bb << ' ';
			//~ cout << "finished" << endl;
		}
		cout << endl;
		memset(vis, 0, sizeof vis);
	}
	//~ cout << "ok" << endl;
	return 0;
}
