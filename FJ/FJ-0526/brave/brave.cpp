#include <bits/stdc++.h>
using namespace std;
const int N = 1000010;
long long c, t, n, a[N], q, b, r, y, dir, lst1, lst2, x[N], k[N], pre[N];
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	cin >> c >> t;
	while (t --) {
		cin >> n >> q;
		for (int i = 1; i <= n; i ++)
			cin >> a[i], pre[i] = pre[i - 1] + a[i], k[i] = max(k[i - 1], a[i] - pre[i - 1]);
		for (int i = 1; i <= n; i ++)
			cin >> x[i];
		while (q --) {
			cin >> b >> y >> r;	
			if (15 <= c && c <= 17) {
				long long g = upper_bound(k + 1, k + n + 1, b) - k - 1;
				long long g1 = upper_bound(x + 1, x + n + 1, r + y) - x - 1;
				cout << b + pre[min(g, g1)] << " ";
				continue; 
			}
			dir = 1;
			long long L = lower_bound(x + 1, x + n + 1, y) - x - 1;
			long long R = L + 1;
			if (R > n) {
				cout << b << " ";
				continue;
			}
			lst1 = lst2 = 0;
			while (1) {
				if (dir == 1) {
					while (R <= n && x[R] - y <= r && a[R] <= b)
						b += a[R], R ++;
					if (R == n + 1 || x[R] - y > r) {
						cout << b << " ";
						break;
					}
					r -= x[R] - y;
					y = x[R], dir = -1;
				}else {
					while (L && y - x[L] <= r && a[L] <= b)
						b += a[L], L --;
					if (!L || y - x[L] > r) {
						cout << b << " ";
						break;
					}
					r -= y - x[L];
					dir = 1, y = x[L];
				}
				if (L == lst1 && R == lst2) {
					cout << b << " ";
					break;
				}
				lst1 = L, lst2 = R; 
			}
		}
		cout << "\n";
	}
	return 0;
}
/*
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
