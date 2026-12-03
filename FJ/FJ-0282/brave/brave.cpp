#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int maxn = 5e5 + 5;
int a[maxn], x[maxn];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while(t--){
		int n, q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		while(q--){
			int b, y, r;
			cin >> b >> y >> r;
			int rr = upper_bound(x + 1, x + n + 1, y) - x, ll = rr - 1, tw = 1;
			while(r >= 0){
				if(tw == 1){
					if(x[rr] - y > r || rr > n) {
						r = -1;
						break;
					}
					else {
						r = r - (x[rr] - y), y = x[rr];
						if(b >= a[rr]) b += a[rr], rr++;
						else {
							tw = -1;
							if(a[ll] > b || ll < 1) {
								r = -1;
								break;
							}
						}
					}
				}
				else {
					if(y - x[ll] > r || ll < 1){
						r = -1;
						break;
					}
					else {
						r = r - (y - x[ll]), y = x[ll];
						if(b >= a[ll]) b += a[ll], ll--;
						else {
							tw = 1;
							if(a[rr] > b || rr > n) {
								r = -1;
								break;
							}
						}
					}
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
