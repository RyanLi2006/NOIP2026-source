#include <bits/stdc++.h>
using namespace std;
#define int long long
int n, a[200005], b[200005];
vector<int> g[200005];
int q, f[2005], dp[2005], F[2005], ans[2005][2005];
bool vis[2005];
vector<int> id;
void dfs(int x, int par){
	id.push_back(x);
	vis[x] = 1;
	
	vector<int> vec;
	F[x] = 0;
	for(auto it : g[x]){
		if(it == par) continue;
		dfs(it, x); 
		vec.push_back(f[it]);
		F[x] = max(F[x], F[it]);
	}
	sort(vec.begin(), vec.end());
	int v = a[x];
	if((int)vec.size() >= 1) v += vec.back();
	if((int)vec.size() >= 2) v += vec[(int)vec.size() - 2];
	f[x] = min(b[x], v);
	F[x] = max(F[x], f[x]);
}

void DFS(int x, int par, int V, int res){
	vector<int> vec;
	dp[x] = res;
	for(auto it : g[x]){
		if(it == par) continue;
		vec.push_back(f[it]);
		dp[x] = max(dp[x], F[it]);
	}
	vec.push_back(V);
	sort(vec.begin(), vec.end());
	
	int v = a[x];
	if((int)vec.size() >= 1) v += vec.back();
	if((int)vec.size() >= 2) v += vec[(int)vec.size() - 2];
	dp[x] = max(dp[x], min(b[x], v));
	
	for(auto it : g[x]){
		if(it == par) continue;
		
		vector<int> vec;
		vec.push_back(V);
		int QWQ = res;
		for(auto IT : g[x]){
			if(IT == it || IT == par) continue;
			vec.push_back(f[IT]);
			QWQ = max(QWQ, F[IT]);
		}
		int maxn = 0, maxnn = 0;
		for(auto it : vec){
			if(maxn < it){
				maxnn = maxn;
				maxn = it;
			} else if(maxnn < it){
				maxnn = it;
			}
		}
		int qwq = min(b[x], a[x] + maxn + maxnn);
		QWQ = max(QWQ, qwq);
		
		DFS(it, x, qwq, QWQ);
	}
}

int maxndep[200005], son[200005];
void dfsdfs(int x, int par, int rt, int mid){
	maxndep[x] = (int)-1e9;
	son[x] = 0;
	if(ans[rt][x] > mid){
		vis[x] = 1;
		maxndep[x] = 0;
	}
	for(auto it : g[x]){
		if(it == par) continue;
		dfsdfs(it, x, rt, mid);
		
		if(maxndep[x] < maxndep[it] + 1) son[x] = it;
		maxndep[x] = max(maxndep[x], maxndep[it] + 1);
	}
}

vector<int> veclen;
void dfsdfsdfs(int x, int par, int len){
	int qwq = 0;
	for(auto it : g[x]){
		if(vis[it] && (it != par)){
			qwq++;
			dfsdfsdfs(it, x, (it == son[x] ? len + 1 : 1));
		}
	}
	if(!qwq){
		veclen.push_back(len);
	}
}

bool check(int mid, int W, int R){
	for(int u = 1; u <= n; u++){
		for(int i = 1; i <= n; i++) vis[i] = 0;
		vis[u] = 1;
		
		for(int i = 1; i <= n; i++){
			maxndep[i] = (int)-1e9;
			son[i] = 0;
		}
		veclen.clear();
		
		dfsdfs(u, 0, u, mid);
		dfsdfsdfs(u, 0, 0);
		
		sort(veclen.begin(), veclen.end());
		reverse(veclen.begin(), veclen.end());
		
		int zpl = 0;
		for(int i = 1; i <= n; i++) zpl += vis[i];
		zpl = (zpl - 1) * 2;
		for(int i = 0; i < min((int)veclen.size(), R); i++) zpl -= veclen[i];
		
//		if(mid == 0){
//			cout << "????? " << u << " " << zpl << "\n";
//			for(int i = 1; i <= n; i++) cout << vis[i] << " ";
//			cout << "\n";
//		}
		
		if(zpl <= W) return 1;
	}
	return 0;
}

void get_ans(){
	int W, R;
	cin >> W >> R;
	R++;
	
	int l = 0, r = (int)1e9, res = -1;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(check(mid, W, R)){
			res = mid;
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	} 
	cout << res;
}
void solve(){
	cin >> n >> q;
	for(int i = 1; i <= n; i++) g[i].clear();
	
	for(int i = 1; i <= n; i++){
		cin >> a[i] >> b[i];
		a[i] = min(a[i], b[i]);
	}
	
	for(int i = 1; i < n; i++){
		int x, y;
		cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	
	for(int i = 1; i <= n; i++){
		for(auto it : g[i]){
			id.clear();
			for(int j = 1; j <= n; j++){
				f[j] = dp[j] = 0;
				vis[j] = 0;
	 		}
			
			dfs(i, it);
			DFS(i, it, 0, 0);
			
			int minn = (int)1e18;
			for(auto x : id) minn = min(minn, dp[x]);
			for(int j = 1; j <= n; j++) if(!vis[j]) ans[j][i] = minn;
		}
	}
	
//	cout << "ans:\n";
//	for(int i = 1; i <= n; i++){
//		for(int j = 1; j <= n; j++) cout << ans[i][j] << " ";
//		cout << "\n";
//	}
	
	for(int o = 1; o <= q; o++){
		get_ans();
		if(o == q) cout << "\n";
		else cout << " ";
	}
}
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
