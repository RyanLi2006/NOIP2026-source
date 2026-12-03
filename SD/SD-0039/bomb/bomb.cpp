#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define maxn 200005
#define INFll (long long)(1e18 + 5)
#define INFint (int)(1e9 + 5)
using namespace std;

int c,t;
int n,q;
priority_queue<pair<int,int> > mx;
vector<int> shf,mb,sz;
int a[maxn],b[maxn];
vector<int> z[maxn];
int fa[maxn][19];
int dep[maxn];
void dfs(int now,int las){
	dep[now] = dep[las] + 1;
	fa[now][0] = las;
	for(int e : z[now]){
		if(e == las) continue;
		dfs(e,now);
	}
}
int get_lca(int x,int y){
	if(dep[x] < dep[y]) swap(x,y);
	for(int j = 18;j >= 0;-- j){
		if(dep[fa[x][j]] >= dep[y]) x = fa[x][j];
	}
	if(x == y) return x;
	for(int j = 18;j >= 0;-- j){
		if(fa[x][j] != fa[y][j]) x = fa[x][j],y = fa[y][j];
	}
	return fa[x][0];
}
void clear(){
	for(int i = 1;i <= n;++ i){
		a[i] = b[i] = dep[i] = 0;
		z[i].clear();
		for(int j = 0;j <= 18;++ j) fa[i][j] = 0;
	}
	while(!mx.empty()) mx.pop();
	shf.clear();
	mb.clear();
	sz.clear();
}
void solve(){
	if(1){
		cin >> n >> q;
		clear();
		for(int i = 1;i <= n;++ i) cin >> a[i] >> b[i];
		for(int i = 1;i < n;++ i){
			int s,e;
			cin >> s >> e;
			z[s].push_back(e);
			z[e].push_back(s);
		}
		for(int i = 1;i <= n;++ i) mx.push({a[i],i});
//		cout << mx.top().second << "^^\n"; 
		int las = -1;
		dfs(mx.top().second,0);
		for(int j = 1;j <= 18;++ j){
			for(int i = 1;i <= n;++ i){
				fa[i][j] = fa[fa[i][j - 1]][j - 1];
			}
		}
//		return ;
//		cout << get_lca(2,3) << "%^&\n";
//		int asfasd = 0;
		while(!mx.empty()){
			while(b[mx.top().second] == -1){
				mx.pop();
				if(mx.empty()) break;
			}
			if(mx.empty()) break;
			int now = mx.top().second;
//			cout << now << "%^\n";
			mx.pop();
//			++ asfasd;
//			if(asfasd % 100000 == 0) cout << asfasd << "***\n";
			if(las == -1){
				b[now] = -1;
				shf.push_back(now);
				mb.push_back(0);
				sz.push_back(0);
				las = now;
			} else {
				int LCA = get_lca(now,las);
//				cout << LCA << "^^\n";
				int fnow = now;
				int cnt = 0;
				while(b[fnow] != -1 && (fnow > 0)){
					b[fnow] = -1;
					fnow = fa[fnow][0];
					++ cnt;
				}
//				cout << cnt << "%^&\n";
				shf.push_back(now);
				mb.push_back(cnt);
				sz.push_back(dep[now] + dep[las] - 2 * dep[LCA]);
				las = now;
			}
		}
//		return ;
		int cnt = (int)shf.size();
		for(int i = 1;i < (int)(shf.size());++ i){
//			cout << shf[i] << ' ' << mb[i] << ' ' << sz[i] << "&\n";
			mb[i] += mb[i - 1];
			sz[i] += sz[i - 1];
		} 
		while(q --){
			int w,r;
			cin >> w >> r;
			if(cnt == 1) cout << 0 << " \n"[q == 0];
			else {
				if(w < sz[1]){
					cout << a[shf[1]] << " \n"[q == 0];
					continue;
				}
				w -= sz[1];
				int L = 1,R = min(r + 1,cnt - 1),Ans = L;
				while(L <= R){
					int mid = (L + R) >> 1;
					if(mb[mid] - mb[1] > w) R = mid - 1;
					else L = mid + 1,Ans = mid;
				}
				w -= (mb[Ans] - sz[1]);
				int beg = Ans;
				L = Ans,R = cnt - 1;
				while(L <= R){
					int mid = (L + R) >> 1;
					if(sz[mid] - sz[beg] > w) R = mid - 1;
					else L = mid + 1,Ans = mid;
				}
				cout << ((Ans == cnt - 1) ? 0 : a[shf[Ans + 1]]) << " \n"[q == 0];
			}
		}
		return ;
	}
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> t;
	while(t --) solve();
	
	return 0;
}
/*
17 1
3 3
3 3
2 2
1 1
1 2
2 3
0 0 
1 0
2 0
*/
