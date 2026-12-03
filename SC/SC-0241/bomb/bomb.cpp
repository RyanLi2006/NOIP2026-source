#include<bits/stdc++.h>
#define LoveCyrene ios :: sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)
#define LoveAnastasya freopen("bomb.in", "r", stdin)
#define LoveOdette freopen("bomb.out", "w", stdout)
using namespace std;;
constexpr int N = 4e5 + 91;

struct B{ int a, b; } a[N];

vector<int> tree[N];

void add_edge(int u, int v){
	tree[u].push_back(v);
	tree[v].push_back(u);
}

void clean(int n){
	for (int i = 1; i <= n; ++i) tree[i].clear();
}

int Anastasya(int n, int q, int w, int r){	
	return 0;
}

signed main(){
	LoveAnastasya;
	LoveOdette;
	LoveCyrene;
	int c, t; cin >> c >> t;
	for (int n, q; t--; ){
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) cin >> a[i].a >> a[i].b;
		for (int i = 1, u, v; i < n; ++i) cin >> u >> v, add_edge(u, v);
		for (int w, r; q--; cin >> w >> r, cout << Anastasya(n, q, w, r) << " ");
		clean(n), cout << '\n';
	}
	return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2
*/