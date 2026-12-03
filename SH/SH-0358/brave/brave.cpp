#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5e5+7;

int c, t, n, q;
ll a[N], loc[2*N], b, y, r, minn = 1e15, maxn = -1e15;
ll spc[N], num[2*N], mp[2*N];
bool vis[N];

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
			spc[i-1] = min(a[i], a[i-1]);
		}
		for(int i = 1; i <= n; i++) {
			cin >> loc[i];
			loc[i] += n;
			if(i != 1) {
				for(int j = loc[i-1]; j <= loc[i]; j++)
					num[j] = i;
			}
			mp[loc[i]] = a[i];
			minn = min(loc[i], minn);
			maxn = max(loc[i], maxn);
		}
		cout << "\n";
		while(q--) {
			memset(vis, false, sizeof(vis));
			bool face = true;
			cin >> b >> y >> r;
			y += n;
			ll lt = loc[num[y]-1], rt = loc[num[y]];
			if(y > maxn && face) {
				cout << b << " ";
				continue;
			}
			if(y < minn)
				rt = minn;
			r -= rt-y;
			y = rt;
			bool flag = false;
			while(r > 0) {
				if(!flag && !vis[y]) {
					if(b >= mp[y]) {
						b += mp[y];
						vis[y] = true;
						if(y == rt) {
							rt = loc[num[y+1]]+1;
						} else {
							lt = loc[num[y]-1];
						}
					} else {
						flag = true;
						face = !face;
					}
				} else {
					flag = false;
					if(face == true) {
						r -= rt-y;
						if(r < 0)
							break;
						y = rt;
					} else {
						r -= y-lt;
						if(r < 0)
							break;
						y = lt;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
