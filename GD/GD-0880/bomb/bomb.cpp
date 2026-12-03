#include <bits/stdc++.h>
using namespace std;
vector<int>ed[200010];
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		int n, q;
		cin >> n >> q;
		ed = {};
		vector<int> a(n + 1), b(n + 1);
		for(int i = 1; i <= n; i++)cin >> a[i];
		for(int i= 1; i <= n; i++)cin >> b[i];
		for(int i = 0; i < n; i++){
			int u, v;
			cin >> u >> v;
			ed[u].push_back(v);
			ed[v].push_back(u);
		}
		while(q--){
			int w, r;
			cin >> w >> r;
		}
	}
	return 0;
}
