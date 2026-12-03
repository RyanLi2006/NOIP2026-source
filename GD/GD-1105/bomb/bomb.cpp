#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 2e5 + 7; 
int Case, Task;
int n, q;
ll a[N], b[N];
int num[N];
struct Tree{
	int head[N], tot;
	struct edge{
		int to, pre;
	}e[N << 1];
	void clear(){
		for(int i = 1; i <= n; i++) head[i] = 0;
		tot = 0;
	}
	void add(int x, int y){
		e[++tot] = {y, head[x]};
		head[x] = tot;
	} 
	void dfs1(int u, int fat){
		for(int i = head[u]; i; i = e[i].pre){
			int v = e[i].to;
			if(v == fat) continue;
			dfs1(v, u);
			num[u] += num[v];
		}
	} 
}E, G;
void Main(){
	E.clear();
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
	for(int i = 1, x, y; i < n; i++){
		cin >> x >> y;
		E.add(x, y);
		E.add(y, x);
	}
	if(Case == 17 || Case == 18){
		while(q--){
			int w, r;
			cin >> w >> r;
			ll l = 1, r = 1000000000;
			while(l <= r){
				ll mid = (l + r) >> 1;
				memset(num, 0, sizeof(int) * (n + 4));
				int root;
				for(int i = 1; i <= n; i++){
					num[i] = (a[i] > mid ? 1 : 0);
					if(num[i]) root = i;
				}
				E.dfs1(root, 0);
				for(int u = 1; u <= n; u++){
					for(int i = E.head[u]; i; i = E.e[i].pre){
						int v = E.e[i].tot;
						if(min(num[u], num[v]) > 0) G.add(u, v);
					}
				}
				
			}
		}
	}
}
int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> Case >> Task;
	while(Task--) Main();
	return 0;
}
/*
二分答案
考虑如何 check
必然要将所有 a_i>mid 的炸弹全部拆除
如何判断若干个点是否可以被拆除？
 
*/
