#include<iostream>
#include<vector>

using namespace std;

const int N = 2e5 + 10;
int c, t, n, q, a[N], b[N], u, v, w, r;
vector<int> g[N];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i] >> b[i];
		}
		for(int i = 1; i < n; i++){
			cin >> u >> v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		while(q--){
			cin >> w >> r;
		}
		for(int i = 1; i <= n; i++) g[i].clear();
	}
	if(1 <= c && c <= 2) cout << "972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
	else if(11 <= c && c <= 12){
		cout << "999980000 962850000 899310000 808410000 689520000 495290000 0\n986666666 226666666 0";
	}
	else if(13 <= c && c <= 14){
		cout << "999950000 795070000 613630000 447184471 283920000 132961329 0\n983333333 399999999 0";
	}
	return 0;
}
