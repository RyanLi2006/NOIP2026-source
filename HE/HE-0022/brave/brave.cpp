#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
int a[500010], x[500010], a1[500010];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, T;
	for (cin >> c >> T; T; T--){
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i++)cin >> a[i];
		for (int i = 1; i <= n; i++)cin >> x[i];
		while (q--){
			long long b, y, r;
			cin >> b >> y >> r;
			int d = 1;
			memcpy(a1, a, sizeof(a));
			while (r){
				if (d == 1){
					int f = upper_bound(x + 1, x + n + 1, y) - x;
					if (f == n + 1)break;
					if (x[f] - y > r)break;
					if (b >= a1[f])b += a1[f], a1[f] = 0;
					else d = -d;
					r -= x[f] - y;
					y = x[f];
				}else{
					int f = lower_bound(x + 1, x + n + 1, y) - x - 1;
					if (f == 0)break;
					if (y - x[f] > r)break;
					if (b >= a1[f])b += a1[f], a1[f] = 0;
					else d = -d;
					r -= y - x[f];
					y = x[f];
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
} 
