#include<bits/stdc++.h>
using namespace std;
int c, t, n, q, k[500010], p[500010], b[500010], y[500010], r[500010], vis[500010];
unsigned long long prep[500010], kill;
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while (t--) {
		memset(prep, 0, sizeof(prep));
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> k[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> p[i];
			prep[i] = p[i] + prep[i - 1];
		}
		for (int i = 1; i <= q; i++) {
			cin >> b[i] >> y[i] >> r[i];
		}
		for (int i = 1; i <= q; i++) {
			int c = 1;
			memset(vis, true, sizeof(vis));
			if (y[i] > p[n]) {
				cout << b[i] << " ";
				continue;
			}
			int pos = y[i], time = r[i], turn = 1, nxt;
			kill = b[i];
			for (int i = 1; i <= n; i++) {
				if (p[i] >= pos) {
					time -= p[i] - pos;
					pos = i; 
					break;
				}
			}
			int left = max(pos - 1, 1), right = pos;
			while (c) {
				if (turn == 1) {
					while (true) {
						if (time < 0 || pos > n) {
							c = 0;
							break;
						}
						if (vis[pos] && kill < k[pos]) {
							turn = 0;
							time -= prep[pos] - prep[left];
							pos = left;
							break;
						}
						time -= p[pos + 1] - p[pos];
						kill += k[pos];
						vis[pos] = false;
						pos++;
						if (right + 1 <= n) right++;
					}
				}
				else if (turn == 0) {
					while (true) {
						if (time <= 0 || pos < p[1]) {
							c = 0;
							break;
						}
						if (vis[pos] && kill < k[pos]) {
							turn = 1;
							time -= prep[right] - prep[pos];
							pos++;
							break;
						}
						time -= p[pos] - p[pos - 1];
						if (vis[pos]) kill += k[pos];
						vis[pos] = false;
						pos--;
						if (left - 1 >= 1) left--;
					}
				}
			}
			cout << kill << " ";
		}
		cout << '\n';
	}
	return 0;
}
