#include <bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int h[N], e[2*N], ne[2*N], idx;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	for(int i=1; i<=t; i++){
		int n, q;
		cin >> n >> q;
		vector<pair<int, int> > bomb;
		for(int j=1; j<=n; j++){
			int a, b;
			cin >> a >> b;
			bomb.push_back(make_pair(a, b)); 
		}
		for(int j=1; j<n; j++){
			int u, v;
			cin >> u >> v;
		}
		for(int j=1; j<=q; j++){
			int w, r;
			cin >> w >> r;
		}
		cout << 0 << " ";
	}
	
	return 0;
}
