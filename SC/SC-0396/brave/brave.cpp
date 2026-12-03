#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e5 + 5;
using ll = long long;
int c, t;
int n, q;
int a[maxn], x[maxn];
int b, y;
ll r;
bool kl[maxn];
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);

	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		for (int i = 1; i <= q; i++) {
			cin >> b >> y >> r;
			for (int i = 1; i <= n; i++) kl[i] = 0;
			int id_x = upper_bound(x + 1, x + n + 1, y) - x;
			int fx = 1;
			int flag = 0;
			while (1) {
				r -= abs(y - x[id_x]);
				if (r < 0) break;
				if (!kl[id_x]) {
					if (b >= a[id_x]) {
						b += a[id_x];
						y = x[id_x];
						kl[id_x] = 1;
						if (id_x + fx <= n && id_x + fx >= 1) id_x += fx;
						else break;
					} else {
						y = x[id_x];
						flag++;
						if (fx == 1) fx = -1;
						else fx = 1;
						if (id_x + fx <= n && id_x + fx >= 1) id_x += fx;
						else break;
					}
				} else {
					y = x[id_x];
					if (id_x + fx <= n && id_x + fx >= 1) id_x += fx;
					else break;
				}
				if (flag == 3) break;
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}//退役啦，whk我们来了