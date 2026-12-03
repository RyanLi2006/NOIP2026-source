#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5e5 + 5;
int a[N], x[N], vis[N], cx[N];

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int c, t;
	cin >> c >> t;
	
	while (t--) {
		memset(vis, 0, sizeof(vis));
		int n, q;
		cin >> n >> q;
		cx[0] = 0;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
			cx[i] = x[i] - x[i - 1];
		}
		
		if (c >= 15 && c <= 17) {
			while (q--) {
				int b, y, r;
				cin >> b >> y >> r;
				int nxti = 1;
				r -= x[nxti];
				cx[1] = x[1] - y;
				while(r >= 0){
					if(b < a[nxti]) break;
					b += a[nxti];
					r -= cx[nxti++];
				} 
				cout << b << " \n"[!q];
			}
		}
		
		while (q--) {
			int b, y, r, l = 1;
			cin >> b >> y >> r;
			int nxti = lower_bound(x + 1, x + n + 1, y) - x, lst = 0;
			while (r >= 0 && nxti && nxti <= n) {
				int nxta = a[nxti], nxtx = x[nxti];
				if (r < abs(nxtx - y)) break;
				if (l && nxtx > y && lst) break;
				if (!l && nxtx > y && lst) break;
				if (nxta <= b) {
					b += nxta;
					r -= abs(nxtx - y);
					y = nxtx;
					vis[nxti] = 1;
					lst = 0;
				} else {
					y = nxtx;
					if (l) l = 0;
					else l = 1;
					r -= abs(nxtx - y);
					lst = 1;
				}
				if (l) {
					while(vis[++nxti]);
				} else {
					while(vis[--nxti]);
				}
			}
			cout << b << " \n"[!q];
		}
	}
	
	return 0;
}
