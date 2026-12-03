#include <bits/stdc++.h>
#define inf INT_MAX
#define int long long

using namespace std;
const int N = 6e5 + 10;


int a[N];
int x[N];
int c, t;
int n, q;
int lft = inf, rt = -inf;
bool alv[N];
vector < int> sum;


signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 1; i <= n; ++i) {
			cin >> x[i];
			lft = min(lft, x[i]);
			rt = max(rt, x[i]);
		}
		if (c >= 15 && c <= 17) {
			sum.push_back(a[1]);
			for (int i = 2; i <= n; ++i)
				sum.push_back((sum[i - 2] + a[i]));
			while (q--) {
				int b, y, r; cin >> b >> y >> r;
				bool flg = true;
				int mxx = y + r;
				int ny = lower_bound(x + 1, x + n + 1, mxx) - x;
				if (mxx < x[ny]) ny -= 1;
				if (b < a[1]) {
					flg = false;
					cout << b << ' ';
					break;
				}
				for (int i = 2; i <= ny; ++i)
					if (sum[i - 2] + b < a[i]) {
						cout << b + sum[i - 2] << ' ';
						flg = false;
						break;
					}
				if (flg == true) cout << sum[ny] << '\n';
			}
			// sum_{x_1...x_i} >= a[i + 1]
		}
			
		else if (c == 18 || c == 19) {
			int b, y, r; cin >> b >> y >> r;
			const int basey = lower_bound(x + 1, x + n + 1, y) - x;
			bool flg = true, mk = false;
			int pengbi = 0;
			while (r) {
				int ny = basey;
				if (flg * (x[ny] - y) <= r) r -= flg * (x[ny] - y), y = ny;
				else break;
				if (b < a[y] * alv[y]) flg ^= 1, pengbi++;
				else {
					b += a[y], alv[y] = false;
					if (rt == x[y]) rt = x[y - 1];
					else if (lft == x[y]) lft = x[y + 1];
					pengbi = 0;
				}
				if (pengbi == 2) {
					mk = true; 
					cout << b << ' ';
					break;
				}
				if ((y > rt && flg == true) || (y < lft && flg == false)) {
					cout << b << ' ';
					mk = true;
					break;
				}
				if (flg == true) ny += 1;
				else ny -= 1;
			}
			if (mk == false) cout << b << ' ';
			q -= 1;
			while (q--) {
				int b, y, r; cin >> b >> y >> r;
				int ny = basey;
				bool flg = true, mk = false;
				int pengbi = 0;
				while (r) {
					if (flg * (x[ny] - y) <= r) r -= flg * (x[ny] - y), y = ny;
					else break;
					if (b < a[y] * alv[y]) flg ^= 1, pengbi++;
					else {
						b += a[y], alv[y] = false;
						if (rt == x[y]) rt = x[y - 1];
						else if (lft == x[y]) lft = x[y + 1];
						pengbi = 0;
					}
					if (pengbi == 2) {
						mk = true; 
						cout << b << ' ';
						break;
					}
					if ((y > rt && flg == true) || (y < lft && flg == false)) {
						cout << b << ' ';
						mk = true;
						break;
					}
					if (flg == true) ny += 1;
					else ny -= 1;
				}
				if (mk == false) cout << b << ' ';	
			}
		}	
	// BF
		else while (q--) {
			memset(alv, true, sizeof(alv));
			int b, y, r; cin >> b >> y >> r;
			int ny = lower_bound(x + 1, x + n + 1, y) - x;// the first monster id he will meet
//			cout << ny << '\n';
			bool flg = true, mk = false;
			int pengbi = 0;
			while (r) {
				if (flg * (x[ny] - y) <= r) r -= flg * (x[ny] - y), y = ny;
				else break;
				if (b < a[y] * alv[y]) flg ^= 1, pengbi++;
				else {
					b += a[y], alv[y] = false;
					if (rt == x[y]) rt = x[y - 1];
					else if (lft == x[y]) lft = x[y + 1];
					pengbi = 0;
				}
				if (pengbi == 2) {
					mk = true; 
					cout << b << ' ';
					break;
				}
				if ((y > rt && flg == true) || (y < lft && flg == false)) {
					cout << b << ' ';
					mk = true;
					break;
				}
				if (flg == true) ny += 1;
				else ny -= 1;
			}
			if (mk == false) cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
