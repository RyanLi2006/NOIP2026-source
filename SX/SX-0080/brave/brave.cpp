#include <bits/stdc++.h>
using namespace std;
#define ll long long
int a[600000], x[600000], vis1[10000000], vis2[10000000];

struct enemy {
	int a;
} drz[10000000];
enemy drf[10000000];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) {
		memset(a, 0, sizeof a);
		memset(vis1, 0, sizeof vis1);
		memset(vis2, 0, sizeof vis2);
		ll n, q, mx = 0, mn = 0x3f3f3f3f3f3f3f;
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
			if (x[i] > mx)
				mx = x[i];
			if (x[i] < mn)
				mn = x[i];
			if (x[i] >= 0) {
				vis1[x[i]] = 1;
				drz[x[i]].a = a[i];
			} else {
				vis2[-x[i]] = 1;
				drf[-x[i]].a = a[i];
			}
		}
		int b, y, r;

		while (q--) {
			cin >> b >> y >> r;
			ll d = 1;
			while (r--) {
				int flag = 0, cnt = 0;
				if (y >= mx && d == 1)
					break;
				if (y <= mn && d == -1)
					break;
				y += d;
				if (y < 0) {
					if (vis2[-y] == 1) {
						cnt++;
						if (b >= drf[-y].a) {
							b += drf[-y].a;
						} else {
							if (cnt == flag + 1)
								break;
							d *= (-1);
							flag = cnt;
						}
					}
				}
				if (y >= 0) {
					if (vis1[y] == 1) {
						cnt++;
						if (b >= drz[y].a) {
							b += drz[y].a;
						} else {
							if (cnt == flag + 1)
								break;
							d *= (-1);
							flag = cnt;
						}
					}
				}

			}
			cout << b << ' ';
		}
		cout << '\n';


	}
}
