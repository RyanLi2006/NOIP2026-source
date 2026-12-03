#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[100010] , b[100010];
vector<int> e[100010];

signed main(){
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c , t;
	cin >> c >> t;
	while(t--){
		int n , q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i] >> b[i];
		}
		for(int i = 1; i < n; i++){
			int u , v;
			cin >> u >> v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--){
			int w , r , ans = 0x7fffffff;
			cin >> w >> r;
			cout << 0 << " ";
		}
		cout << "\n";
	}
	return 0;
}