#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		int n, q, a[500005];
		map<int, int> mp;
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++) {
			int x;
			cin >> x;
			mp[x] = i;
		}
		for (int i = 1; i <= q; i++) {
			int b, be, k;
			bool vis[500005];
	        memset(vis, true, sizeof(vis));
			cin >> b >> be >> k;
			int ed = be;
			while(k > 0) {
			    for (int j = be; j <= k + be; j++) {
				    ed = j;
					if (vis[j] && b >= a[mp[j]]) {
						b += a[mp[j]];
						vis[j] = 0;
					} else {
						break;
					}
			    }
			    int z = k;
			    k -= (ed - be);
			    be = ed;
			    if (ed != z + be) {
				    for (int j = ed - 1; j >= ed - k; j--) {
					    ed = j;
						if (vis[j] && b >= a[mp[j]]) {
							b += a[mp[j]];
							vis[j] = 0;
						} else {
							break;
						}
				    }
			    }
			    k -= (be - ed);
			    be = ed;
			} 
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
