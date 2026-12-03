#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5+100;
int c, t; 
int n, q;
struct re{
	int a, b;
}bomb[N];
struct er{
	int walk, ch;
}wa[N];
vector <int> v[N];
int ans, mi;
bool vis[N];
int ma, maa;
void dfs(int x, int k, int z, int cnt) {
	if(vis[x]){
		return ;
	}
	vis[x] = 1;
	int sum;
	if(k == 0) sum = min(bomb[x].a, bomb[x].b);
	else if(k == 1) sum = min(bomb[x].a + ma, bomb[x].b);
	else if(k == 2) sum = min(bomb[x].a + ma + maa, bomb[x].b);
	if(sum >= ma) {
		maa = ma;
		ma = sum;
	}
	if(cnt < wa[z].walk) {
		int s = v[x].size();
		for(int i = 0; i < s; i++) {
			dfs(v[x][i], ++k, z, ++cnt);
		}
	}else {
		mi += sum;
		int s = v[x].size();
		for(int i = 0; i < s; i++) {
			dfs(v[x][i], ++k, z, cnt);
		}
	}
}
signed main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--) {
		memset(bomb, 0, sizeof(bomb));
		memset(wa, 0, sizeof(wa));
		for(int i = 1; i <= N; i++) v[i].clear();
		cin >> n >> q;
		for(int i = 1; i <= n; i++) {
			cin >> bomb[i].a >> bomb[i].b;
		}
		for(int i = 1; i < n; i++) {
			int x, y;
			cin >> x >> y;
			v[x].push_back(y);
			v[y].push_back(x);
		}
		for(int i = 1; i <= q; i++) {
			cin >> wa[i].walk >> wa[i].ch;
		}
		ans = 1e9;
		for(int p = 1; p <= q; p++) {	
			for(int i = 1; i <= n; i++) {
				for(int j = 1; j <= n; j++) vis[i] = 0;
				mi = ma = maa = 0;
				dfs(i, 0, p, 0);
				ans = min(ans, mi);
			}
			cout << ans << " ";
		}
	}
	return 0;
}
