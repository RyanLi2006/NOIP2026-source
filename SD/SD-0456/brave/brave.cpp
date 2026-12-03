#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int maxn = 5e5 + 10;

int g[maxn][3];
ll vis[maxn], gongji[maxn], x[maxn];

void solve() {
	memset(vis, 0, sizeof vis);
	memset(x, 0, sizeof x);
	int n, q;
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> gongji[i];
	}
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
		g[i][1] = i - 1;
		g[i][2] = i + 1;
	}
	
	for (int i = 1; i <= q; i++) {
		ll b, y, r;
		cin >> b >> y >> r; //b - gongji  y - zuobiao  r - shi
		
		if (r <= 1000) {
			memset(vis, 0, sizeof vis);
			int dir = 1;
			int idx = upper_bound(x + 1, x + 1 + n, y) - x;
			r -= x[idx] - y -1;
			y = x[idx];
			
			if (idx > n || idx < 1 || r < 0) {
				cout << b << ' ';
				continue;
			}
			
			for (int step = 1; step <= r; step++) {
				if (dir == 1) {
					if (y == x[idx]) {
						if (!vis[idx]) {
							if (b >= gongji[idx]) {
								b += gongji[idx];
								vis[idx] = 1;
								idx = idx + 1;
							} else {
								dir ^= 1;
								y = y - 1;
								idx = idx - 1;
							}	
						}	
						
					}
					y = y + 1;
				} else {
					if (y == x[idx]) {
						if (!vis[idx]) {
							if (b >= gongji[idx]) {
								b += gongji[idx];
								vis[idx] = 1;
								idx = idx - 1;
							} else {
								dir ^= 1;
								y = y + 1;
								idx = idx + 1;
							}	
						}
					}
					y = y - 1;
				}
				if (y > x[n] || y < x[1]) break;
			} 
			cout << b << ' ';
		} else {
			memset(vis, 0, sizeof vis);
			int idx = upper_bound(x + 1, x + 1 + n, y) - x;
			ll sum = x[idx] - y;
			if (sum > r) {
				cout << b << ' ';
				continue;
			}
	
			int dir = 1;
			while (sum <= r) {
				if (idx > n || idx < 1) break;
			
				if (b >= gongji[idx]) {
					b += gongji[idx];
					vis[idx] = 1;
				} else {
					dir = (dir ^ 1);
				}
			
				if (dir) {
					int stz = g[idx][2];
					int stf = g[idx][1];
					if (vis[idx]) {
						g[stf][2] = stz;
						g[stz][1] = stf;
					}
				
					if (gongji[idx] < gongji[stf] && gongji[idx] < gongji[stz]) break;
					sum += x[stz] - x[idx];
					idx = stz;
				} else {
					int stz = g[idx][2]; //下一个 
					int stf = g[idx][1]; //前一个 
					if (vis[idx]) {
						g[stf][2] = stz;
						g[stz][1] = stf;
					}
					if (gongji[idx] < gongji[stf] && gongji[idx] < gongji[stz]) break;
					sum += x[idx] - x[stf];
					idx = stf;
				}
			}
			cout << b << ' ';	
		}
		
	}
	cout << endl; 
}

int main() {
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	for (int i = 1; i <= t; i++) solve();
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
