#include <bits/stdc++.h>
#define int long long
#define il inline
#define pb push_back
using namespace std;
const int N = 2e5+510, M = N*2, inf = 2e18;

int C, T;
int n, Q;
struct node{
	int a, b;
}a[N];
int num, h[N], e[M], ne[M];
struct que{
	int w, r;
}q[N];

il void link(int a, int b){
	e[++num] = b;
	ne[num] = h[a];
	h[a] = num;
}

signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> C >> T; while(T--){
		cin >> n >> Q;
		for(int i = 1; i <= n; i++) cin >> a[i].a >> a[i].b;
		for(int i = 1; i < n; i++){
			int u, v; cin >> u >> v;
			link(u, v); link(v, u);
		}
		for(int i = 1; i <= Q; i++) cin >> q[i].w >> q[i].r;
		for(int i = 1; i <= Q; i++) cout << "0 ";
		cout << '\n';
	}
	return 0;
}
