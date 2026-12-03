#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
const int N = 5e5 + 5;

int c, T;
int n, Q;
ll a[N], x[N];
ll b, y, t;

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> n >> Q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for (int q = 1; q <= Q; q++) {
			cin >> b >> y >> t;
			int pos = lower_bound(x + 1, x + 1 + n, y) - x;
			int l = pos - 1, r = pos, flag = 0;
			while (t > 0) {
				flag = 0;
				for ( ; r <= n; r++) {
					ll dis = x[r] - y;
					if (t >= dis) {
						t -= dis, y = x[r];
						if (b >= a[r]) {
							b += a[r];
						} else {
							flag = 1;
							break;
						}
					} else {
						break;
					}
				}
				if (flag == 0) {
					break;
				}
				flag = 0;
				for ( ; l >= 1; l--) {
					ll dis = y - x[l];
					if (t >= dis) {
						t -= dis, y = x[l];
						if (b >= a[l]) {
							b += a[l];
						} else {
							flag = 1;
							break;
						}
					} else {
						break;
					}
				}
				if (flag == 0) {
					break;
				}
				if (b < a[l] && b < a[r]) {
					break;
				}
			}
			cout << b << (q == Q ? "" : " ");
		}
		cout << endl;
	}
	return 0;
} // wzHzm 12:23 36pts

