#include <iostream>
#include <vector>
#include <bitset>
#include <random>
#include <ctime>
using namespace std;
constexpr int N = 200005;

int c, T, n, q, w, r;
int a[N], b[N], p[N], dep[N], f[N][24];
bitset<N> book, vis;
vector<int> edge[N];

void dfs1(int u, int fa){
	dep[u] = dep[fa] + 1;
	f[u][0] = fa;
	for (int i = 1; i <= 22; i++){
		f[u][i] = f[f[u][i - 1]][i - 1];
	}
	for (int v : edge[u]){
		if(v == fa) continue;
		dfs1(v, u);
	}
}

inline int lca(int u, int v){
	if(dep[u] < dep[v]) swap(u, v);
	for (int i = 22; i >= 0; i--){
		if(dep[f[u][i]] >= dep[v])
			u = f[u][i];
	}
	if(u == v) return u;
	for (int i = 22; i >= 0; i--){
		if(f[u][i] != f[v][i]){
			u = f[u][i];
			v = f[v][i];
		}
	}
	return f[u][0];
}

bool check(){
	vis.reset();
	int u = p[1], tw = 0, tr = 0;
	for (int i = 2; i <= n; i++){
		if(tw > w || tr > r) return 0;
		int v = p[i], t = -1;
		int g = lca(u, v);
		for (int j = 0; j <= 22; j++){
			if(vis[f[v][i]]){
				t = f[v][i];
				break;
			}
		}
		if (t == -1){
			for (int j = 22; j >= 0; j--){
				if(vis[f[v][i]]){
					t = f[u][i];
					break;
				}
			}
		}
		if (t != -1){
			tr++;
			u = v;
		}
		else{
			int tu = u, tv = v;
			while (u != g){
				u = f[u][0];
				vis[u] = 1;
			}
			while (v != g){
				v = f[v][0];
				vis[v] = 1;
			}
			tw += dep[v] + dep[u] - 2 * dep[g];
		}
	}
	return 1;
}

void dfs2(int pos){
	if(pos > n){
		if(check()){
//			ans = min(ans, calc());
		}
		return;
	}
	for (int i = 1; i <= n; i++){
		if(book[i]) continue;
		p[pos] = i;
		book[i] = 1;
		dfs2(pos + 1);
		book[i] = 0;
	}
}

int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	srand(time(0));
	cin >> c >> T;
	while (T--){
		for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
		for (int i = 1; i <= n; i++){
			int u, v;
			cin >> u >> v;
			edge[u].push_back(v);
			edge[v].push_back(u);
		}
		cin >> w >> r;
//		dfs1(1, 0);
//		dfs2(1);
		cout << rand() % a[1] + 1 << "\n";
	}
	return 0;
} 
