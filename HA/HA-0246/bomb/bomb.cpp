#include<bits/stdc++.h>
using namespace std;
#define int long long
#define double long double
#define uint unsigned long long

inline int read(){
	int t = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') {
		if(ch == '-') f = -f;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9'){
		t = t * 10 + ch - '0';
		ch = getchar();
	} 
	return t * f; 
} 
int n, q;
const int N = 2e5 + 10;
vector<int> e[N];
int dfn[N];
int siz[N];
int fa[N];
int a[N], b[N];
void dfs(int now, int ff){
	dfn[now] = ++ *dfn;
	siz[now] = 1;
	fa[now] = ff;
	for(auto y: e[now]){
		if(y == ff) continue;
		dfs(y, now);
		siz[now] += siz[y];
	}
}
int tmp = 0;
int dfs_val_in(int now, int ff, int l, int r){
	int p1 = 0, p2 = 0;
	for(auto y: e[now]){
		if(y == ff) continue;
		if(dfn[y] >= l && dfn[y] <= r){
			int tt = dfs_val_in(y, now, l, r);
			if(p1 < tt){
				p2 = p1;
				p1 = tt;
			}
			else if(p2 < tt){
				p2 = tt;
			}
		} 
	}
	tmp = max(tmp, min(b[now], a[now] + p1 + p2));
	return min(b[now], a[now] + p1 + p2);
}
int get_val_in(int l, int r){
	int val = 1e18;
	for(int t = 1; t <= n; t++){
		if(dfn[t] >= l && dfn[t] <= r){
			tmp = 0;
			dfs_val_in(t, 0, l, r);
			val = min(val, tmp);			
		} 
	}
	return val;
}
int dfs_val_out(int now, int ff, int l, int r){
	int p1 = 0, p2 = 0;
	for(auto y: e[now]){
		if(y == ff) continue;
		if(dfn[y] < l || dfn[y] > r){
			int tt = dfs_val_out(y, now, l, r);
			if(p1 < tt){
				p2 = p1;
				p1 = tt;
			}
			else if(p2 < tt){
				p2 = tt;
			}
		} 
	}
	tmp = max(tmp, min(b[now], a[now] + p1 + p2));
	return min(b[now], a[now] + p1 + p2);
}
int get_val_out(int l, int r){
	int val = 1e18;
	for(int t = 1; t <= n; t++){
		if(dfn[t] < l || dfn[t] > r){
			tmp = 0;
			dfs_val_out(t, 0, l, r);
			val = min(val, tmp);			
		} 
	}
	return val;
}
int v1[N], v2[N];
const int M = 2010 + 10;
signed dp[M * 2][20][20];
signed dis[M][M];
void get_dis(int now, int ff, int rt){
	if(ff)
	dis[rt][now] = dis[rt][ff] + 1;
	for(auto y: e[now]){
		if(y == ff) continue;
		get_dis(y, now, rt);
	}
}
void get_dp(){
	for(int i = 1; i <(1ll << n); i++){
		for(int j = 1; j <= n; j++){
			for(int k = 0; k <= n; k++){
				dp[i][j][k] = 1e9;
			}
		}
	} 
	for(int i = 1; i <= n; i++){
		dp[(1ll << (i - 1))][i][0] = 0;
	}
	for(int i = 1; i < (1ll << n); i++){
		for(int k = 0; k <= n; k++){
			for(int j = 1; j <= n; j++){
				if(i & (1ll << (j - 1))){
					for(int t = 1; t <= n; t++){
						if(i & (1ll << (t - 1))){
							dp[i][t][k + 1] = min(dp[i][t][k + 1], dp[i][j][k]);
						}
						else{
							dp[i | (1ll << (t - 1))][t][k] = min(dp[i | (1ll << (t - 1))][t][k], dp[i][j][k] + dis[j][t]);
						}
					}
				}			
			}
		}
	}
}
int solve(int rt, int t1, int t2){
	priority_queue<pair<int, int> > q;
	for(auto y: e[rt]){
		if(y == fa[rt]) continue; 
		q.push({v1[y], y});
	} 
	int tt = (1ll << (rt - 1));
	while(q.size()){
		int tmp = q.top().second, tval = q.top().first; q.pop();
		tt |= (1ll << (tmp - 1));
		int val = 1e18;
		for(int i = 1; i <= n; i++){
			val = min(val, dp[tt][i][t2] * 1ll);
		}
		if(val > t1) return max(v2[rt], tval);
		for(auto y: e[tmp]){
			if(y == fa[tmp]) continue;
			q.push({v1[y], y});
		}
	}
	return v2[rt];
} 
void work(){
	dfn[0] = 0;
	n = read();
	q = read(); 
	for(int i = 1; i <= n; i++){
		e[i].clear();
		a[i] = read();
		b[i] = read(); 
	}
	for(int i = 1; i < n; i++){
		int x = read(), y = read();
		e[x].push_back(y);
		e[y].push_back(x);
	}
	dfs(1, 0);
	
	for(int i = 1; i <= n; i++){
		v1[i] = get_val_in(dfn[i], dfn[i] + siz[i] - 1);
		v2[i] = get_val_out(dfn[i], dfn[i] + siz[i] - 1);
	}
	v2[1] = 0;
	for(int i = 1; i <= n; i++){
		get_dis(i, 0, i);	
	}
	
	get_dp();
	while(q--){
		int p1 = read(), p2 = read();
		int ans = 1e18;
		for(int i = 1; i <= n; i++){
			ans = min(ans, solve(i, p1, p2));
		}
		cout << ans << ' ';
	}
	cout << '\n'; 
}
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout); 
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0); 
	read();
	int TCS = read();
	while(TCS --){
		work();
	}
	return 0;
}
