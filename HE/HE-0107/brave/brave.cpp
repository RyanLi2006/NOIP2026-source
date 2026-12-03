#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M = 6e5+100;
int c, t;
int n, q; 
int a[M], x[M];
bool vis[M], to[M];
int zh[M];
void cl(){
	for(int i = 1; i <= M; i++) {
		a[i] = x[i] = zh[i] = 0;
		to[i] = vis[i] = 0;
	}
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--) {
		cl();
		cin >> n >> q;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
		}	
		for(int i = 1; i <= n; i++) {
			cin >> x[i];
			zh[x[i]] = a[i];
			vis[x[i]] = 1; 
		}
		while(q--) {
			int b, y, r;
			cin >> b >> y >> r;
			int sum = 0;
			int l = 1;
			for(int i = 1; i <= r; i++) {
				y += l;
				if(vis[y] && !to[y]) {
					if(zh[y] <= b) {
						to[y] = 1;
						b += zh[y];
					}else {
						if(l == -1) break;
						else l = -1;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
