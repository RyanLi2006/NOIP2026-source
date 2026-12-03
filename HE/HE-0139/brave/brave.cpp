#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long LL;
const int N = 5e5 + 10;
int a[N], x[N], b[N], y[N];
bool st[N];
LL r[N];
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0); 
	int _, T;
	cin >> _ >> T;
	while (T --) {
		int n, q;
		cin >> n >> q;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		for (int i = 1; i <= n; i ++) cin >> x[i];
		for (int j = 1; j <= q; j ++) cin >> b[j] >> y[j] >> r[j];
		for (int j = 1; j <= q; j ++) {
			memset(st, 0, sizeof st);
			bool face = true;
			int s = y[j];
			int s1 = n + 1;
			for (int i = 1; i <= n; i ++) 
				if (s < x[i]) {					
					s1 = i;
					break;
				}
			while (r[j] && s1 >= 1 && s1 <= n) {
				if (face) {
					if (r[j] >= x[s1] - s) {
						r[j] -= x[s1] - s;
						s = x[s1];
						if (!st[s1]) {
							if (b[j] >= a[s1]) {
								b[j] += a[s1];
								st[s1] = true;
							} else {
								face = false;
							}
							
						}
						if (face) s1 ++;
						else s1 --;
					} else {
						r[j] = 0;
					}
				} else if (!face) {
					if (r[j] >= s - x[s1]) {
						r[j] -= s - x[s1];
						s = x[s1];
						if (!st[s1]) {
							if (b[j] >= a[s1]) {
								b[j] += a[s1];
								st[s1] = true;
							} else {
								face = true;
							}
							
						}						
						if (face) s1 ++;
						else s1 --;
					} else {
						r[j] = 0;
					}
				}
			}	
			cout << b[j] << ' ';		
		}
		cout << '\n';
	}
	return 0;
} 
