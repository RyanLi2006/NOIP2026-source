#include <bits/stdc++.h>
using namespace std;
long long t, cc, cnt;
long long n, q, b, y, r;
long long mian, qian, hou, fang = 1;
long long v[500005];

struct mm {
	long long x, a;
};
mm c[500005];
long long ans[500005];

bool cmp(mm xx, mm yy) {
	return xx.x < yy.x;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0);
	cin >> cc >> t;
	while (t--) {
		cnt = 0;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> c[i].a;
		}
		for (int i = 1; i <= n; i++) {
			cin >> c[i].x;
		}
		sort(c + 1, c + n + 1, cmp);
		while (q--) {
			v[1] = 0;
			v[2] = 0;
			qian = 0;
			mian = 0;
			hou = 0;
			fang = 1;
			cin >> b >> y >> r;
			if (y > c[n].x) {
				ans[++cnt] = b;
				continue;
			}
			if (y < c[1].x) {
				mian = 1;
				while (r--) {
					y += fang;
					if (y == c[mian].x) {
						if (b >= c[mian].a) {
							b += c[mian].a;
							if (mian == n) {
								break;
							} else
								mian += fang;
						} else {
							break;
						}
					}
				}
				ans[++cnt] = b;
				continue;
			}
			long long ll = 0;
			long long rr = n + 1;
			long long mid;
			while (ll + 1 < rr) {
				mid = rr - (rr - ll) / 2;
				if (c[mid].x > y) {
					rr = mid;
					continue;
				}
				if (c[mid].x < y) {
					ll = mid;
				}
			}
			mian = rr, hou = ll;
			qian = n - rr + 1, hou = ll;
			while (r--) {
				y += fang;
				if (y == c[mian].x) {
					if (b >= c[mian].a) {
						b += c[mian].a;
						qian--;
						if (qian == 0) {
							break;
						} else {
							mian += fang;
						}
					} else {
						if (v[1] == c[mian].x || v[2] == c[mian].x) {
							break;
						}
						fang *= -1;
						if (fang == -1) {
							v[1] = c[mian].x;
							mian = hou;
						} else {
							v[2] = c[mian].x;
							mian = n - hou + 1;
						}
						swap(qian, hou);
					}
				}
			}
			ans[++cnt] = b;
		}
		for (int i = 1; i < cnt; i++) {
			cout << ans[i] << " ";
		}
		cout << ans[cnt] << '\n';
	}

	return 0;
}
