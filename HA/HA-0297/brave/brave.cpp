#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5, inf = 1e18;
int C, T, n, q, cnt = 0;
struct node{
	int w, x;
	bool operator < (const node &a) const {
		return x < a.x; 
	}
}a[N];
void solve(){
	++cnt; 
	cin >> n >> q;
	for (int i = 1; i <= n; ++i){
		cin >> a[i].w;
	}
	for (int i = 1; i <= n; ++i){
		cin >> a[i].x;
	}
	while (q--){
		int w, y, ti;
		cin >> w >> y >> ti;
		int pos = lower_bound(a + 1, a + n + 1, (node){0, y}) - a;
		int r = pos - 1, l = pos, f = 0, lst = y, ff = 0;
		while (1){
			int flag = 0;
			if (!f){
				int rr = r;
				while (r < n){
					if (ti - (a[r + 1].x - lst) < 0){
						flag = 1;
						break;
					}
					if (a[r + 1].w > w){
						ti -= (a[r + 1].x - lst);
						lst = a[r + 1].x;
						break;
					}
					++r;
					w += a[r].w;
					ti -= (a[r].x - lst); 
					lst = a[r].x;
				};
				if (r == n){
					break;
				}
			} else {
				int ll = l;
				while (l > 1){
					if (ti - (lst - a[l - 1].x) < 0){
						flag = 1;
						break;
					}
					if (a[l - 1].w > w){
						ti -= (lst - a[l - 1].x);
						lst = a[l - 1].x;
						break;
					}
					--l;
					w += a[l].w;
					ti -= (lst - a[l].x);
					lst = a[l].x;
				}
				if (l == 1){
					break;
				}
				if (l == ll)break;
			}
			if (flag){
				break;
			}
			f ^= 1;
		}
		cout << w << " ";
	}
	cout << "\n";
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C >> T;
	while (T--){
		solve();
	}
	return 0;
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/
