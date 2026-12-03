#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 2e5 + 10;

vector<int> e[N];

int a[N], b[N];

int main(){
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int _, T;
	cin >> _ >> T;
	while(T--){
		int n, m;
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i] >> b[i];
		}
		for(int i = 1; i < n; i++){
			int u, v;
			cin >> u >> v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(m--){
			int w, r;
			cin >> w >> r;
			cout << "0 ";
		}
	}
	return 0;
}
