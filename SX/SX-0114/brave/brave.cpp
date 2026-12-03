#include <bits/stdc++.h>
using namespace std;

int n, q;
long long a[600005];
long long x[600005];
long long b, y, r;

bool f[600005]; //魔物是否被消灭

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int C, T;
	cin >> C >> T;

	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}

		while (q--) {
			memset(f, false, sizeof f);
			cin >> b >> y >> r;

			int l = 1, rr = n;
			int mid;
			while (l <= rr) {
				mid = (l + rr) / 2;
				if (x[mid] <= y) {
					l = mid + 1;
				} else {
					rr = mid - 1;
				}
			}

			bool fst = true;
			int pos = rr;
//			cout << "起点:" << pos << "\n";
			int op = 1; //转向
			int t = 0; //失败次数（防止一直循环）
			for (int i = pos; i >= 0 && i <= n;) {
				if (i < 1 && !fst) {
					break;
				}
				if (fst) {
					fst = false;
				}
				if (t >= 3) {
					break;
				}
				if (f[i + op]) {
					continue;
				}
				if (abs(x[i + op] - y) <= r) {
					i += op;
					r -= (x[i] - y);
					y = x[i];

					if (b >= a[i]) { //获胜
						f[i] = true;
						b += a[i];
						t = 0;
					} else { //失败
						op = -op;
						t++;
					}
//					cout << "攻击力:" << b << "\n";
//					cout << "位置:" << i << "\n";
				} else {
					break;
				}
			}

			cout << b << " ";
		}

		cout << "\n";
	}

	return 0;
}
//1
//0 1
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100

//0 1
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000

//0 1
//6 3
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1