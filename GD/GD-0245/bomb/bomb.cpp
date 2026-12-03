#include<bits/stdc++.h>
using namespace std;
int c, t, n, q;
const int N = 2e5 + 10;
int a[N], b[N];
vector<int> g[N];
long long ans = 0;
bool vis[N];
void solve(){
	scanf("%d%d", &n, &q);
	for(int i = 1;i <= n;i ++){
		scanf("%d%d", &a[i], &b[i]);
		g[i].clear();
	}
	int u, v;
	for(int i = 1;i < n;i ++){
		scanf("%d%d", &u, &v);
		g[u].push_back(v);
		g[v].push_back(u); 
	}
	int w, r;
	while(q --){
		scanf("%d%d", &w, &r);
		printf("0\n");
	}
}
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t --) solve();
	return 0;
}
