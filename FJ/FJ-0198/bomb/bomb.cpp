#include<bits/stdc++.h>
using namespace std; 
const int N = 2e5 + 5;  
int ID, tim, n, q, deg[N], ans[N], vis[N];   
struct Bomb {
	int l, r; 
} a[N]; 
vector<int> G[N]; 
void Main() {
	scanf("%d %d", &n, &q); 
	for(int i = 1; i <= n; i++) scanf("%d %d", &a[i].l, &a[i].r), G[i].clear(), deg[i] = vis[i] = ans[i] = 0;   
	for(int i = 1, u, v; i < n; i++) scanf("%d %d", &u, &v), G[u].push_back(v), G[v].push_back(u), deg[u]++, deg[v]++; 
	vector<int> s; 
	for(int i = 1; i <= n; i++) if(deg[i] == 1) s.push_back(i);  
	for(int i = 1, w, r; i <= q; i++) {
		scanf("%d %d", &w, &r); 
		printf("0 "); 
	} 
	printf("\n"); 
	return; 
}
int main() {
	freopen("bomb.in", "r", stdin); 
	freopen("bomb.out", "w", stdout); 
	scanf("%d %d", &ID, &tim);  
	return 0; 
}
