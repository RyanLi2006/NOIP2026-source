#include <iostream>
#include <algorithm>
using namespace std;

const int N = 5e5;

int x[N + 5], a[N + 5];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c, t;
	cin >> c >> t;
	
	while (t--) {
		int n, q;
		cin >> n >> q;
		
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		
		for (int i = 1; i <= q; i++) {
			long long b, limit;
			int y;
			cin >> b >> y >> limit;
			
			int r = upper_bound(x + 1, x + n + 1, y) - x;
			int l = r - 1, tim = 0;
			bool flag = true;
			do {
				flag = false;
				while (r <= n && tim + x[r] - y <= limit) {
					tim += x[r] - y;
					y = x[r];
					if (b >= a[r]) {
						b += a[r];
					} else {
						break;
					}
					flag = true;
					r++;
				}
				if (r == n + 1 || tim + x[r] - y > limit) {
					break;
				}
				while (l >= 1 && tim + y - x[l] <= limit) {
					tim += y - x[l];
					y = x[l];
					if (b >= a[l]) {
						b += a[l];
					} else {
						break;
					}
					flag = true;
					l--;
				}
				if (l == 0 || tim + y - x[l] > limit) {
					break;
				}
			} while (flag);
			cout << b << " ";
		}
		cout << "\n";
	}
	
	return 0;
}
