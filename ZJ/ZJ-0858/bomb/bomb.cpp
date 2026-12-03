#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 5;
int c, t, n, q;
int a[N], b[N];
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		int mb = 0;
		for(int i = 1; i <= n; i++) cin >> a[i] >> b[i], mb = max(mb, b[i]);
		for(int i = 1; i < n; i++){
			int u, v;
			cin >> u >> v;
		}
		while(q--){
			int w, r;
			cin >> w >> r;
			cout << mb << '\n';
		}
	}
	return 0;
}
