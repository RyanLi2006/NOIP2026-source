#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

//constexpr int MAXN = 5 * 1e5 + 1;
//bool vis[MAXN];

#define int long long

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	
	while (T--) {
		int n, q;
		cin >> n >> q;
		
		vector<int> a(n + 1), x(n + 1);
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		
		// 可使用链表优化 法克 
		for (int i = 0; i < q; i++) {
			int b, y, r;
			cin >> b >> y >> r;
			
			int cnt = 0;
			int d = +1;
			vector<bool> vis(n + 1);
			int visCnt = 0;
			
			int p = -1;
			for (int j = 1; j <= n; j++) {
				if (x[j] >= y) {
					cnt += x[j] - y;
					p = j;
					break;
				}
			}
			if (p == -1 || cnt > r) {
				cout << b << ' ';
				continue;
			}
			if (cnt == r) {
				if (b >= a[p]) {
					cout << b + a[p] << ' ';
				} else {
					cout << b << ' ';
				}
				continue;
			}
			if (cnt < r) {
				if (b >= a[p]) {
					b += a[p];
					vis[p] = true;
					visCnt++;
				} else {
					d = -d;
				}
			}
//			cout << "StartPoint: " << p << endl;
//			cout << "TimeUsed: " << cnt << endl;
			
			int lastL = -1, lastR = -1;
			while (cnt < r && visCnt < n) {
				int target = -1;
				int tempCnt = 0;
				for (int j = p + d; j >= 1 && j <= n; j += d) {
					tempCnt = abs(x[j] - x[p]); 
					if (tempCnt + cnt > r) {
						break;
					}
					if (vis[j]) {
						continue;
					}
					target = j;
					break;
				}
				if (target == -1 || tempCnt + cnt > r) {
					cnt = cnt + tempCnt;
					break;
				}
				p = target;
				
				if (b >= a[target]) {
					visCnt++;
					vis[target] = true;
					b += a[target];
				} else {
					if (d == 1) {
						if (lastR != -1 && lastR == p) {
							break;
						}
						lastR = p;
					} else if (d == -1) {
						if (lastL != -1 && lastL == p) {
							break;
						}
						lastL = p;
					}
					
					d = -d;
					
				}
				cnt = tempCnt + cnt;
			}
			
			cout << b << ' ';
		}
		cout << '\n';
	}
	
	return 0;
}
