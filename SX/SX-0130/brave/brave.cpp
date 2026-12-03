#include <bits/stdc++.h>
using namespace std;
long long mb[2005];

struct f {
	long long b, y;
	unsigned long long r;
} arr[2005];

struct g {
	long long a, x;
} brr[2005];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		long long o = 0, zd = -1e9, zx = 1e9, s = 0;
		long long n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> brr[i].a;
			mb[i] = brr[i].a;
		}
		for (int i = 1; i <= n; i++)
			cin >> brr[i].x;
		for (int i = 1; i <= q; i++)
			cin >> arr[i].b >> arr[i].y >> arr[i].r;
		for (int i = 1; i <= n; i++) {
			if (brr[i].x > zd)
				zd = brr[i].x;
			if (brr[i].x < zx)
				zx = brr[i].x;
		}
		for (int i = 1; i <= q; i++) {
			int myx = arr[i].y;
			o = 0;
			s = 0;
			for (int j = 1; j <= arr[i].r; j++) {
				if (o == 1)
					myx--;
				else
					myx++;
				if (o == 1 && myx < zx)
					break;
				if (o == 0 && myx > zd)
					break;
				if (s == 2)
					break;
				for (int k = 1; k <= n; k++) {
					if (brr[k].x == myx) {
						if (arr[i].b >= brr[k].a) {
							s--;
							arr[i].b += brr[k].a;
							brr[k].a = 0;
						} else {
							s++;
							if (o == 0)
								o = 1;
							else
								o = 0;
							break;
						}
					}
				}
			}
			cout << arr[i].b << " ";
			for (int j = 1; j <= n; j++)
				brr[j].a = mb[j];
		}
		cout << endl;
	}
	return 0;
}
