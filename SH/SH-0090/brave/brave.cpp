#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e5 + 10;
const int INF = 2e9 + 7;
const ll LINF = 2e18;
int C, T, n, q, x[N];
ll a[N];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> C >> T;
	while (T --) {
		cin >> n >> q;
		for (int i = 1; i <= n; ++ i) cin >> a[i];
		for (int i = 1; i <= n; ++ i) cin >> x[i];
		a[0] = a[n + 1] = LINF;
		x[0] = -INF, x[n + 1] = INF;
		
//		build(1, 1, n);
		while (q --) {
			int y;
			ll b, t;  // 此处 t 就是 r 
			cin >> b >> y >> t;
			// check where am I
			int loc = 0; // 以区间右为锚点 
			int l = 0, r = n + 1;
			while (l < r) {
				int mid = (l + r) >> 1;
				if (x[mid] > y) r = mid;
				else l = mid + 1;
			}
			loc = r;
			
			int flag = 1;
			int vis[N];
			fill(vis, vis + n + 2, 0);
			while (t > 0) {
				if (loc <= 0 || loc > n) break;
				int d = abs(x[loc] - y);
				if (d > t) break;
				t -= d;
				y = x[loc];
				if (vis[loc] == 1) {
					loc += flag;
					continue;
				}
				
				if (b >= a[loc]) {
					b += a[loc];
					vis[loc] = 1;
					loc += flag;
				}
				else {
					if (vis[loc] == -1) break;
					vis[loc] = -1;
					flag = -flag;
					loc += flag;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
} 
