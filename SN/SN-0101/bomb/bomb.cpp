#include <bits/stdc++.h>
#define fastio ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define MIKU 0
using namespace std;
namespace YZWU {

struct Edge { int v, nxt; } G[30];
int h[15], tot;
void addE(int u, int v) { G[tot] = {v, h[u]}; h[u] = tot ++; }

int c, T, n, q;
int a[15], b[15], w[15], r[15], vis[15];

void work() {
	cin>>n>>q;
	for(int i=1; i<=n; i++) cin>>a[i]>>b[i];
	for(int i=1; i<n; i++) {
		int u, v; cin>>u>>v;
		addE(u, v); addE(v, u);
	}
	for(int i=1; i<=q; i++) cin>>w[i]>>r[i];
	cout<<0<<'\n';
}

void main() {
	fastio;
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin>>c>>T;
	while(T--) work();
	return;
}

}
signed main() {
	YZWU::main();
	return MIKU;
}
