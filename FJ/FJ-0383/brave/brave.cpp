#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int MN = 500005;
bool ved[MN];
ll xs[MN], as[MN];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while (t --) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i ++) cin >> as[i];
		for (int i = 1; i <= n; i ++) cin >> xs[i];
		while (q --) {
			memset(ved, 0, sizeof ved);
			// b是当前武力值，y是当前坐标， r是持续时间 
			ll b, y, r, c = 0;
			cin >> b >> y >> r;
			int i = upper_bound(xs + 1, xs + n + 1, y) - xs;
			ll d = 1;
			if (xs[i] < y) {
				cout << b << " ";
				continue;
			}
			int li = 0, ri = 0;
			while (c <= r) {
				//	判断位置是否合法 
				if (i < 0 || i > n) break;
				if (c + abs(y - xs[i]) > r) break;
				if (ved[i]) {
					i += d;
					continue;
				}
//				如果美被打败 
//				如果无法打败掉头 
				if (as[i] > b) {
					d *= -1;
					if (d == -1) ri = i;
					else li = i;
					if (as[li] > b && as[ri] > b) break;
				}
//				打败了加武力值 标记为打败 
				else {
					b += as[i];
				}
//				加上距离，更新位置，怪物位置 
				c += abs(y - xs[i]), y = xs[i], i += d;
//							cout << i << "|";
			}
			
			cout << b << " ";
//			cout << endl;
		}
		cout << endl;
	}
}
