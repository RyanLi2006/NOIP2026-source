#include <bits/stdc++.h>
#define int long long
using namespace std;
int C, t, n, q, a[500005], x[500005], vis[500005];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C >> t;
	while (t--){
		cin >> n >> q;
		for (int i=1; i <= n; ++i)	cin >> a[i];
		for (int i=1; i <= n; ++i)  cin >> x[i];
		while (q--){
			int b, y, r, dir = 1, pos;
			cin >> b >> y >> r;
			if (y > x[n]){
				cout << b << " ";
				continue;	
			}
			pos = upper_bound(x+1, x+n+1, y)-x;
			r -= x[pos]-y;
			int lf = pos-1, rt = pos;
			while (r >= 0 && pos && pos <= n){
				int nxt;
				++vis[pos];
				if (vis[lf] > 1 && vis[rt] > 1)  break;
				if (a[pos] <= b){
					b += a[pos];
					if (dir > 0)  ++rt, nxt = rt;
					else  --lf, nxt = lf;
				}
				else{
					dir *= -1;
					if (dir > 0)  nxt = rt;
					else  nxt = lf;
				}
				r -= abs(x[pos]-x[nxt]);
				pos = nxt;
			}
			if (r == 0 && a[pos] <= b)  b += a[pos];
			cout << b << " ";
			for (int i=1; i <= n; ++i)  vis[i] = 0;
		}
		cout << "\n";
	}
	return 0;
}
