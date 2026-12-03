#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
vector <int> e[N];
int c,T,p[N],n,q,w,r;
long long ans,a[N],b[N],x[N],vis[N],ts[N],u,v;
inline void dfs(int u,int w,int j){
	++vis[u];
	if (!w && !j){
		for (int i = 1;i <= n;++i) p[i] = i,x[i] = 0;
		do{
			long long res = 0;
			bool flag = true;
			for (int i = 1;i <= n;++i) ts[i] = vis[i],x[i] = 0;
			for (int i = 1;i <= n;++i){
				if (ts[i]) continue;
				int cnt = 0;
				vector <long long> ps;
				for (int pp:e[p[i]]){
					if (ts[pp]) ps.push_back(x[pp]);
					else ++cnt;
				}
				if (cnt > 1){
					flag = false;
					break;
				}
				sort(ps.begin(),ps.end());
				if (ps.size() == 0) res = max(res,(x[p[i]] = min(a[p[i]],b[p[i]])));
				else if (ps.size() == 1) res = max(res,(x[p[i]] = min(a[p[i]] + ps[0],b[p[i]])));
				else res = max(res,(x[p[i]] = min(a[p[i]] + ps[ps.size() - 1] + ps[ps.size() - 2],b[p[i]])));
				ts[p[i]] = true;
			}
			if (flag) ans = min(ans,res);
		}while (next_permutation(p + 1,p + 1 + n));
		--vis[u];
		return;
	}
	if (w) for (int i:e[u]) dfs(i,w - 1,j);
	if (j) for (int i = 1;i <= n;++i) if (vis[i]) dfs(i,w,j - 1);
	--vis[u];
}
inline void solve(){
	cin >> n >> q;
	for (int i = 1;i <= n;++i) e[i].clear();
	for (int i = 1;i <= n;++i) cin >> a[i] >> b[i];
	for (int i = 1;i < n;++i){
		cin >> u >> v;
		e[u].push_back(v),e[v].push_back(u);
	}
	while (q--){
		ans = 0x3f3f3f3f;
		cin >> w >> r;
		for (int i = 1;i <= n;++i) dfs(i,w,r);
		cout << ans << " ";
	}
	cout << "\n";
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
*/
