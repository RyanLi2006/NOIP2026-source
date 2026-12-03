#include<bits/stdc++.h>
using namespace std;

int c, t;
int n, q;
int a[200005], b[200005];
vector<int> g[200005];
int movelmt[1000005], tplmt[1000005];

int main(){
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	cin >> c >> t;
	
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i] >> b[i];
		}
		for(int i = 1; i <= n - 1; i++){
			int u, v;
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i = 1; i <= q; i++){
			cin >> movelmt[i] >> tplmt[i];
		}
	}
	
	
	
	
	return 0;
}
